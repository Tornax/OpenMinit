package openminit;

import android.opengl.EGL14;
import android.opengl.EGLConfig;
import android.opengl.EGLContext;
import android.opengl.EGLDisplay;
import android.opengl.EGLSurface;
import android.util.Log;
import android.view.Surface;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;

/** Plays and draws the game. What it draws with is kept while the app is in the background, only the surface goes away. */
final class GameThread extends Thread {
    interface Listener {
        void onGameExit();
        void onGameError(String message);
    }

    private enum Kind { KEY, BUTTON, AXIS, CONNECTION }

    private static final class Input {
        final Kind kind;
        final int code;
        final boolean down;
        final float value;

        Input(Kind kind, int code, boolean down, float value) {
            this.kind = kind;
            this.code = code;
            this.down = down;
            this.value = value;
        }
    }

    private static final String TAG = "Minit";
    private static final long STACK = 8 << 20;
    private static final int OPENGL_ES3 = 0x40;
    /** With as many pictures as steps there is nothing to show between them. */
    static final int STEPS_PER_SECOND = 60;

    private final String data, saves, log;
    private final Listener listener;
    private final FrameClock clock;

    // Shared with the thread of the interface
    private final Object lock = new Object();
    private Surface wanted;
    private int width, height, rate = STEPS_PER_SECOND;
    private boolean bound, paused, quit;
    private List<Input> inputs = new ArrayList<>();

    private EGLDisplay display = EGL14.EGL_NO_DISPLAY;
    private EGLContext context = EGL14.EGL_NO_CONTEXT;
    private EGLSurface surface = EGL14.EGL_NO_SURFACE;
    private EGLConfig config;

    GameThread(String data, String saves, String log, FrameClock clock, Listener listener) {
        super(null, null, "Game", STACK);
        this.data = data;
        this.saves = saves;
        this.log = log;
        this.clock = clock;
        this.listener = listener;
    }

    // ===[ From the interface ]===

    void setSurface(Surface surface, int width, int height) {
        synchronized (lock) {
            wanted = surface;
            this.width = width;
            this.height = height;
            lock.notifyAll();
        }
    }

    /** Waits until nothing draws on the surface, because Android destroys it right after. */
    void clearSurface() {
        synchronized (lock) {
            wanted = null;
            lock.notifyAll();
            while (bound && isAlive()) {
                try {
                    lock.wait(100);
                } catch (InterruptedException e) {
                    return;
                }
            }
        }
    }

    void setPaused(boolean paused) {
        synchronized (lock) {
            this.paused = paused;
            lock.notifyAll();
        }
    }

    /** Pictures for each second. */
    void setRate(int rate) {
        synchronized (lock) {
            this.rate = rate;
        }
    }

    void quit() {
        synchronized (lock) {
            quit = true;
            lock.notifyAll();
        }
    }

    void key(int key, boolean down) { add(new Input(Kind.KEY, key, down, 0)); }
    void padButton(int button, boolean down) { add(new Input(Kind.BUTTON, button, down, 0)); }
    void padAxis(int axis, float value) { add(new Input(Kind.AXIS, axis, false, value)); }
    void padConnected(boolean connected) { add(new Input(Kind.CONNECTION, 0, connected, 0)); }

    private void add(Input input) {
        synchronized (lock) {
            inputs.add(input);
        }
    }

    // ===[ Playing ]===

    @Override public void run() {
        boolean started = false;
        int result = Engine.SKIP;
        try {
            while (true) {
                int frameWidth, frameHeight, frameRate;
                synchronized (lock) {
                    if (wanted == null) {
                        unbind();
                    }
                    if (quit) {
                        return;
                    }
                    if (wanted == null || paused) {
                        if (started) {
                            Engine.pause();
                        }
                        lock.wait();
                        continue;
                    }
                    if (surface == EGL14.EGL_NO_SURFACE && !bind()) {
                        listener.onGameError(Words.NO_OPENGL);
                        return;
                    }
                    frameWidth = width;
                    frameHeight = height;
                    frameRate = rate;
                }
                if (!started) {
                    if (!Engine.start(data, saves, Locale.getDefault().getLanguage(), log)) {
                        listener.onGameError(Words.NO_DATA);
                        return;
                    }
                    started = true;
                }
                if (!Engine.advance(clock.await(), frameRate)) {
                    continue;
                }
                giveInputs();
                while (Engine.takeStep()) {
                    result = Engine.step(frameWidth, frameHeight, frameRate > STEPS_PER_SECOND);
                    if (result == Engine.OVER) {
                        listener.onGameExit();
                        return;
                    }
                }
                if (result == Engine.SHOW) {
                    Engine.draw();
                    if (!EGL14.eglSwapBuffers(display, surface) && EGL14.eglGetError() == EGL14.EGL_CONTEXT_LOST) {
                        listener.onGameError(Words.LOST_GRAPHICS);
                        return;
                    }
                }
            }
        } catch (InterruptedException ignored) {
            // Leaves as if it had been told to quit
        } finally {
            clock.quit();
            if (started) {
                Engine.stop();
            }
            synchronized (lock) {
                unbind();
            }
            if (context != EGL14.EGL_NO_CONTEXT) {
                EGL14.eglDestroyContext(display, context);
            }
        }
    }

    /** The engine shares them out among the steps. */
    private void giveInputs() {
        List<Input> given;
        synchronized (lock) {
            if (inputs.isEmpty()) {
                return;
            }
            given = inputs;
            inputs = new ArrayList<>();
        }
        given.forEach(GameThread::give);
    }

    private static void give(Input input) {
        switch (input.kind) {
            case KEY: Engine.key(input.code, input.down); break;
            case BUTTON: Engine.padButton(input.code, input.down); break;
            case AXIS: Engine.padAxis(input.code, input.value); break;
            case CONNECTION: Engine.connectPad(input.down); break;
        }
    }

    // ===[ Drawing ]===

    private boolean bind() {
        if (context == EGL14.EGL_NO_CONTEXT && !createContext()) {
            return false;
        }
        surface = EGL14.eglCreateWindowSurface(display, config, wanted, new int[] {EGL14.EGL_NONE}, 0);
        if (surface == EGL14.EGL_NO_SURFACE || !EGL14.eglMakeCurrent(display, surface, surface, context)) {
            Log.e(TAG, "EGL error " + EGL14.eglGetError());
            return false;
        }
        bound = true;
        return true;
    }

    private boolean createContext() {
        display = EGL14.eglGetDisplay(EGL14.EGL_DEFAULT_DISPLAY);
        int[] version = new int[2], count = new int[1];
        EGLConfig[] configs = new EGLConfig[1];
        int[] wish = {EGL14.EGL_SURFACE_TYPE, EGL14.EGL_WINDOW_BIT, EGL14.EGL_RENDERABLE_TYPE, OPENGL_ES3,
            EGL14.EGL_RED_SIZE, 8, EGL14.EGL_GREEN_SIZE, 8, EGL14.EGL_BLUE_SIZE, 8, EGL14.EGL_ALPHA_SIZE, 8, EGL14.EGL_NONE};
        if (!EGL14.eglInitialize(display, version, 0, version, 1)
            || !EGL14.eglChooseConfig(display, wish, 0, configs, 0, 1, count, 0) || count[0] < 1) {
            return false;
        }
        config = configs[0];
        context = EGL14.eglCreateContext(display, config, EGL14.EGL_NO_CONTEXT,
            new int[] {EGL14.EGL_CONTEXT_CLIENT_VERSION, 3, EGL14.EGL_NONE}, 0);
        return context != EGL14.EGL_NO_CONTEXT;
    }

    private void unbind() {
        if (surface != EGL14.EGL_NO_SURFACE) {
            EGL14.eglMakeCurrent(display, EGL14.EGL_NO_SURFACE, EGL14.EGL_NO_SURFACE, EGL14.EGL_NO_CONTEXT);
            EGL14.eglDestroySurface(display, surface);
            surface = EGL14.EGL_NO_SURFACE;
        }
        bound = false;
        lock.notifyAll();
    }
}
