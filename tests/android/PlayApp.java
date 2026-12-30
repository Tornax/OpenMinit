package openminit;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.PixelFormat;
import android.graphics.Rect;
import android.media.Image;
import android.media.ImageReader;
import android.os.Handler;
import android.os.HandlerThread;
import android.view.MotionEvent;
import java.io.FileOutputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;

/** Plays the game with the classes and the library of the APK, on a surface that is read instead of shown. */
public final class PlayApp {
    private static final int WIDTH = 960, HEIGHT = 720, CONFIRM = 88, DOWN = 40, RIGHT = 39;

    private static Bitmap last;
    private static int frames;
    private static String folder;

    private static synchronized void receive(ImageReader reader) {
        try (Image image = reader.acquireLatestImage()) {
            if (image == null) {
                return;
            }
            Image.Plane plane = image.getPlanes()[0];
            ByteBuffer pixels = plane.getBuffer();
            Bitmap picture = Bitmap.createBitmap(plane.getRowStride() / 4, HEIGHT, Bitmap.Config.ARGB_8888);
            picture.copyPixelsFromBuffer(pixels);
            last = picture;
            frames++;
        }
    }

    private static synchronized void save(String name) throws Exception {
        try (OutputStream output = new FileOutputStream(folder + "/" + name + ".png")) {
            last.compress(Bitmap.CompressFormat.PNG, 100, output);
        }
        System.out.println(name + " after " + frames + " frames");
    }

    private static synchronized int count() { return frames; }

    private static void press(GameThread game, int key, int milliseconds) throws Exception {
        game.key(key, true);
        Thread.sleep(milliseconds);
        game.key(key, false);
    }

    private static void check(boolean passed, String what) { System.out.println((passed ? "right: " : "WRONG: ") + what); }

    /** A screen as fast as it is told. */
    private static final class Timer implements FrameClock {
        private final long period;
        private long next = System.nanoTime();

        Timer(int rate) { period = 1_000_000_000L / rate; }

        @Override public long await() throws InterruptedException {
            long now = System.nanoTime();
            next += Math.max(1, (now - next + period - 1) / period) * period;
            Thread.sleep((next - now) / 1_000_000, (int) ((next - now) % 1_000_000));
            return next;
        }
    }

    private static void touch(Pad pad, int action, float x, float y) {
        MotionEvent event = MotionEvent.obtain(0, 0, action, x, y, 0);
        pad.touch(event);
        event.recycle();
    }

    /** Opens the settings and goes through the rates of a screen. */
    private static void checkSettings() throws Exception {
        StringBuilder told = new StringBuilder();
        java.util.Map<String, String> saved = new java.util.HashMap<>();
        Pad pad = new Pad(3, new Pad.Host() {
            @Override public void key(int code, boolean down) {}
            @Override public void tick() {}
            @Override public void editing(boolean on) {}
            @Override public void redraw() {}
            @Override public void rate(int rate) { told.append(rate).append(' '); }
            @Override public String load(String key) { return saved.get(key); }
            @Override public void save(String key, String value) { saved.put(key, value); }
        });
        pad.setRates(new int[] {60, 90, 120, 144});
        int width = 2340, height = 1080;
        pad.layout(width, height, new Rect(450, 0, 1890, 1080), new Rect(90, 0, width, height));
        pad.setEditing(true);
        // The fifth of six rows, on the right side of the panel
        float row = 278 * 3 / 6f, x = 1170 + 140 * 3 - 60, y = 540 - 278 * 3 / 2f + row * 4 + row / 2 - 6;
        for (int i = 0; i < 4; i++) {
            touch(pad, MotionEvent.ACTION_DOWN, x, y);
            touch(pad, MotionEvent.ACTION_UP, x, y);
        }
        check(told.toString().equals("120 144 60 90 120 ") && "120".equals(saved.get("fps")), "the settings change the rate, " + told);
        Bitmap picture = Bitmap.createBitmap(width, height, Bitmap.Config.ARGB_8888);
        pad.draw(new Canvas(picture));
        try (OutputStream output = new FileOutputStream(folder + "/settings.png")) {
            picture.compress(Bitmap.CompressFormat.PNG, 100, output);
        }
    }

    /** Some phones look for the app in their screen clock, and here there is none. */
    private static void pretendToBeAnApp() throws Exception {
        android.os.Looper.prepareMainLooper();
        Class<?> type = Class.forName("android.app.ActivityThread");
        java.lang.reflect.Constructor<?> create = type.getDeclaredConstructor();
        create.setAccessible(true);
        java.lang.reflect.Field current = type.getDeclaredField("sCurrentActivityThread");
        current.setAccessible(true);
        Object app = create.newInstance();
        Class<?> controllerType = Class.forName("android.app.ConfigurationController");
        java.lang.reflect.Constructor<?> createController = controllerType.getDeclaredConstructors()[0];
        createController.setAccessible(true);
        Object controller = createController.newInstance(app);
        java.lang.reflect.Method configure = controllerType.getDeclaredMethod("setConfiguration", android.content.res.Configuration.class);
        configure.setAccessible(true);
        configure.invoke(controller, new android.content.res.Configuration());
        java.lang.reflect.Field held = type.getDeclaredField("mConfigurationController");
        held.setAccessible(true);
        held.set(app, controller);
        current.set(null, app);
    }

    /** Processor time that the thread of the game has used, in nanoseconds. */
    private static long workOf(Thread game) throws Exception {
        for (java.io.File task : new java.io.File("/proc/self/task").listFiles()) {
            String name = new String(java.nio.file.Files.readAllBytes(new java.io.File(task, "comm").toPath())).trim();
            if (name.equals(game.getName())) {
                return Long.parseLong(new String(java.nio.file.Files.readAllBytes(new java.io.File(task, "schedstat").toPath())).split(" ")[0]);
            }
        }
        return 0;
    }

    public static void main(String[] arguments) throws Exception {
        folder = arguments[2];
        int rate = Integer.parseInt(arguments[3]);
        // The clock of the real screen, instead of one that is always on time
        boolean realClock = arguments[4].equals("1");
        if (realClock) {
            pretendToBeAnApp();
        }
        checkSettings();
        HandlerThread thread = new HandlerThread("Reader");
        thread.start();
        ImageReader reader = ImageReader.newInstance(WIDTH, HEIGHT, PixelFormat.RGBA_8888, 3);
        reader.setOnImageAvailableListener(PlayApp::receive, new Handler(thread.getLooper()));
        String[] ending = new String[1];
        GameThread game = new GameThread(arguments[0], arguments[1], folder + "/log.txt", realClock ? new FrameClock.Screen() : new Timer(rate), new GameThread.Listener() {
            @Override public void onGameExit() { ending[0] = "exit"; }
            @Override public void onGameError(String message) { ending[0] = message; }
        });
        game.setRate(rate);
        game.start();
        game.setSurface(reader.getSurface(), WIDTH, HEIGHT);
        Thread.sleep(3000);
        int before = count();
        long work = workOf(game);
        Thread.sleep(3000);
        System.out.println((count() - before) / 3.0 + " frames per second, " + (workOf(game) - work) / 30_000_000 + "% of a core for the game");
        save("logo");
        Thread.sleep(2500);
        press(game, CONFIRM, 60);
        Thread.sleep(1700);
        save("menu");
        press(game, CONFIRM, 60);
        Thread.sleep(2000);
        save("game");
        press(game, RIGHT, 500);
        press(game, DOWN, 500);
        save("walk");

        game.setPaused(true);
        Thread.sleep(300);
        before = count();
        game.clearSurface();
        Thread.sleep(700);
        check(count() == before, "nothing is drawn in the background");
        game.setSurface(reader.getSurface(), WIDTH, HEIGHT);
        game.setPaused(false);
        Thread.sleep(1000);
        check(count() > before + 40, "goes on afterwards");
        save("back");

        // A gamepad, whose first button is that of confirming
        game.padConnected(true);
        Thread.sleep(200);
        game.padAxis(0, -1);
        Thread.sleep(600);
        game.padAxis(0, 0);
        save("pad");
        game.padConnected(false);
        Thread.sleep(200);
        press(game, 'P', 60);
        Thread.sleep(500);
        save("pause");

        check(ending[0] == null && game.isAlive(), "still playing, " + ending[0]);
        game.quit();
        game.join(3000);
        check(!game.isAlive(), "quits");
        System.out.flush();
        Runtime.getRuntime().halt(0);
    }
}
