package openminit;

import android.app.Activity;
import android.app.AlertDialog;
import android.content.Context;
import android.content.Intent;
import android.graphics.Rect;
import android.hardware.input.InputManager;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.view.Display;
import android.view.Gravity;
import android.view.InputDevice;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import android.view.View;
import android.view.WindowInsets;
import android.view.WindowManager;
import android.widget.FrameLayout;
import android.widget.TextView;
import java.io.File;
import java.io.IOException;
import java.util.TreeSet;

public final class MainActivity extends Activity implements SurfaceHolder.Callback, GameThread.Listener, InputManager.InputDeviceListener {
    private static final int GW = 320, GH = 240; // resolucion interna de Minit
    private static final String NAME = "OpenMinit";
    private static final int CHOOSE_FOLDER = 1;

    private FrameLayout root;
    private SurfaceView surface;
    private TouchControls controls;
    private TextView status;
    private GameFiles files;
    private GameThread game;
    private InputManager input;
    private boolean padMode, resumed;
    private int rate = 60;
    private final float[] axes = new float[4];
    private final boolean[] hat = new boolean[4];

    @Override protected void onCreate(Bundle b) {
        super.onCreate(b);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        input = (InputManager) getSystemService(Context.INPUT_SERVICE);
        input.registerInputDeviceListener(this, null);

        surface = new SurfaceView(this);
        controls = new TouchControls(this, new TouchControls.Listener() {
            @Override public void key(int code, boolean down) { if (game != null) game.key(code, down); }
            @Override public void editing(boolean on) { updatePause(); }
            @Override public void rate(int r) { rate = r; applyRate(); }
        });
        controls.setVisibility(View.INVISIBLE);
        controls.pad.setRates(rates());
        status = new TextView(this);
        status.setTextColor(0xFFFFFFFF); status.setTextSize(16); status.setGravity(Gravity.CENTER);
        root = new FrameLayout(this) {
            @Override protected void onSizeChanged(int w, int h, int ow, int oh) { post(MainActivity.this::arrange); }
        };
        root.setBackgroundColor(0xFF000000);
        root.addView(surface, new FrameLayout.LayoutParams(GW, GH));
        root.addView(controls, new FrameLayout.LayoutParams(-1, -1));
        root.addView(status, new FrameLayout.LayoutParams(-1, -1));
        root.setOnApplyWindowInsetsListener((v, i) -> { root.post(this::arrange); return i; });
        setContentView(root);
        hideBars();
        files = new GameFiles(getNoBackupFilesDir());
        prepare();
    }

    // --- Datos del juego ---
    private void prepare() {
        if (files.areReady()) {
            play();
        } else {
            askForGame(Words.NEEDS_GAME);
        }
    }

    private void askForGame(String text) {
        status.setText("");
        new AlertDialog.Builder(this).setTitle(NAME).setMessage(text).setCancelable(false)
            .setPositiveButton(Words.CHOOSE, (d, w) -> startActivityForResult(new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE), CHOOSE_FOLDER))
            .setNegativeButton(Words.QUIT, (d, w) -> finishAndRemoveTask()).show();
    }

    @Override protected void onActivityResult(int request, int result, Intent answer) {
        if (request != CHOOSE_FOLDER) return;
        if (result != RESULT_OK || answer == null || answer.getData() == null) { askForGame(Words.NEEDS_GAME); return; }
        new Thread(() -> copy(answer.getData()), "Copy").start();
    }

    private void copy(Uri folder) {
        String problem = null;
        try {
            files.copyFrom(getContentResolver(), folder, percent -> runOnUiThread(() -> status.setText(Words.COPYING + percent + "%")));
        } catch (GameFiles.NotTheGame e) {
            problem = e.getMessage();
        } catch (IOException | RuntimeException e) {
            problem = Words.CANNOT_COPY + e.getMessage();
        }
        String told = problem;
        runOnUiThread(() -> {
            if (isDestroyed()) return;
            if (told == null) play(); else askForGame(told);
        });
    }

    private void play() {
        File saves = new File(getFilesDir(), "saves");
        saves.mkdirs();
        status.setVisibility(View.GONE);
        game = new GameThread(files.data(), saves.getPath(), new File(getFilesDir(), "log.txt").getPath(), new FrameClock.Screen(), this);
        applyRate();
        updatePause();
        game.start();
        refreshPads();
        surface.getHolder().addCallback(this);
        if (surface.getHolder().getSurface().isValid()) {
            Rect r = surface.getHolder().getSurfaceFrame();
            surfaceChanged(surface.getHolder(), 0, r.width(), r.height());
        }
    }

    // --- Distribucion de pantalla ---
    private void arrange() {
        int w = root.getWidth(), h = root.getHeight();
        if (w == 0 || h == 0) return;
        Rect safe = new Rect(0, 0, w, h);
        if (Build.VERSION.SDK_INT >= 28) {
            WindowInsets wi = root.getRootWindowInsets();
            if (wi != null && wi.getDisplayCutout() != null) {
                android.view.DisplayCutout c = wi.getDisplayCutout();
                safe.set(c.getSafeInsetLeft(), c.getSafeInsetTop(), w - c.getSafeInsetRight(), h - c.getSafeInsetBottom());
            }
        }
        boolean land = w > h;
        float scale = land ? Math.min(w / (float) GW, h / (float) GH) : Math.min(w / (float) GW, h * 0.6f / GH);
        // Escala entera = pixeles uniformes, siempre que no se pierda mucho tamaño
        float whole = (float) Math.floor(scale);
        if (whole >= 1 && whole / scale >= 0.85f) scale = whole;
        int gw = Math.round(GW * scale), gh = Math.round(GH * scale);
        int left = (w - gw) / 2, top = land ? (h - gh) / 2 : safe.top + Math.max(0, (int) ((h * 0.6f - gh) / 3));
        FrameLayout.LayoutParams p = new FrameLayout.LayoutParams(gw, gh);
        p.leftMargin = left; p.topMargin = top; p.gravity = Gravity.TOP | Gravity.LEFT;
        surface.setLayoutParams(p);
        controls.releaseAll();
        controls.layoutFor(w, h, new Rect(left, top, left + gw, top + gh), safe);
        updateControls();
    }

    private void updateControls() { controls.setVisibility(padMode ? View.INVISIBLE : View.VISIBLE); }

    private void hideBars() {
        getWindow().getDecorView().setSystemUiVisibility(View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY | View.SYSTEM_UI_FLAG_FULLSCREEN
            | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION | View.SYSTEM_UI_FLAG_LAYOUT_STABLE
            | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN | View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION);
    }

    // --- Superficie y ciclo de vida ---
    @Override public void surfaceCreated(SurfaceHolder h) {}
    @Override public void surfaceChanged(SurfaceHolder h, int f, int w, int ht) {
        game.setSurface(h.getSurface(), w, ht);
        applyRate();
    }

    // --- Imagenes por segundo ---
    /** Modos de la pantalla con el tamaño actual y al menos 60 Hz. */
    private Display.Mode[] modes() {
        Display screen = getWindowManager().getDefaultDisplay();
        Display.Mode now = screen.getMode();
        return java.util.Arrays.stream(screen.getSupportedModes())
            .filter(m -> m.getPhysicalWidth() == now.getPhysicalWidth() && m.getPhysicalHeight() == now.getPhysicalHeight()
                && Math.round(m.getRefreshRate()) >= 60).toArray(Display.Mode[]::new);
    }

    private int[] rates() {
        TreeSet<Integer> found = new TreeSet<>();
        found.add(60);
        for (Display.Mode m : modes()) found.add(Math.round(m.getRefreshRate()));
        return found.stream().mapToInt(Integer::intValue).toArray();
    }

    /** Pide a la pantalla la frecuencia elegida. Android puede no hacer caso, por ejemplo al ahorrar bateria, y el juego se adapta. */
    private void applyRate() {
        WindowManager.LayoutParams p = getWindow().getAttributes();
        p.preferredDisplayModeId = 0;
        for (Display.Mode m : modes()) if (Math.round(m.getRefreshRate()) == rate) p.preferredDisplayModeId = m.getModeId();
        getWindow().setAttributes(p);
        android.view.Surface s = surface.getHolder().getSurface();
        if (Build.VERSION.SDK_INT >= 30 && s != null && s.isValid()) s.setFrameRate(rate, android.view.Surface.FRAME_RATE_COMPATIBILITY_FIXED_SOURCE);
        if (game != null) game.setRate(rate);
    }
    @Override public void surfaceDestroyed(SurfaceHolder h) { game.clearSurface(); }

    @Override public void onWindowFocusChanged(boolean f) { super.onWindowFocusChanged(f); if (f) hideBars(); }
    @Override protected void onResume() { super.onResume(); resumed = true; updatePause(); }
    /** El juego se detiene en segundo plano y mientras se editan los controles. */
    private void updatePause() { if (game != null) game.setPaused(!resumed || controls.pad.isEditing()); }
    @Override protected void onPause() {
        resumed = false;
        controls.releaseAll();
        updatePause();
        super.onPause();
    }
    @Override protected void onDestroy() {
        input.unregisterInputDeviceListener(this);
        if (game != null) {
            game.quit();
            try { game.join(2000); } catch (InterruptedException ignored) {}
        }
        super.onDestroy();
        if (isFinishing()) System.exit(0); // estado nativo limpio en el proximo arranque
    }

    @Override public void onGameExit() { runOnUiThread(this::finishAndRemoveTask); }
    @Override public void onGameError(String m) {
        runOnUiThread(() -> {
            if (!isFinishing()) new AlertDialog.Builder(this).setTitle(NAME).setMessage(m).setCancelable(false)
                .setPositiveButton(Words.QUIT, (d, w) -> finishAndRemoveTask()).show();
        });
    }

    // --- Teclado y mandos ---
    private static int gmKey(int k) {
        switch (k) {
            case KeyEvent.KEYCODE_DPAD_LEFT: return 37;
            case KeyEvent.KEYCODE_DPAD_UP: return 38;
            case KeyEvent.KEYCODE_DPAD_RIGHT: return 39;
            case KeyEvent.KEYCODE_DPAD_DOWN: return 40;
            case KeyEvent.KEYCODE_ENTER: return 13;
            case KeyEvent.KEYCODE_ESCAPE: return 27;
            case KeyEvent.KEYCODE_SPACE: return 32;
            case KeyEvent.KEYCODE_BACK: return Pad.P;
        }
        if (k >= KeyEvent.KEYCODE_A && k <= KeyEvent.KEYCODE_Z) return 'A' + k - KeyEvent.KEYCODE_A;
        if (k >= KeyEvent.KEYCODE_0 && k <= KeyEvent.KEYCODE_9) return '0' + k - KeyEvent.KEYCODE_0;
        return -1;
    }

    private static int padSlot(int k) { // indices de engine::Gamepad
        switch (k) {
            case KeyEvent.KEYCODE_BUTTON_A: return 0;
            case KeyEvent.KEYCODE_BUTTON_B: return 1;
            case KeyEvent.KEYCODE_BUTTON_X: return 2;
            case KeyEvent.KEYCODE_BUTTON_Y: return 3;
            case KeyEvent.KEYCODE_BUTTON_L1: return 4;
            case KeyEvent.KEYCODE_BUTTON_R1: return 5;
            case KeyEvent.KEYCODE_BUTTON_L2: return 6;
            case KeyEvent.KEYCODE_BUTTON_R2: return 7;
            case KeyEvent.KEYCODE_BUTTON_SELECT: return 8;
            case KeyEvent.KEYCODE_BUTTON_START: return 9;
            case KeyEvent.KEYCODE_BUTTON_THUMBL: return 10;
            case KeyEvent.KEYCODE_BUTTON_THUMBR: return 11;
            case KeyEvent.KEYCODE_DPAD_UP: return 12;
            case KeyEvent.KEYCODE_DPAD_DOWN: return 13;
            case KeyEvent.KEYCODE_DPAD_LEFT: return 14;
            case KeyEvent.KEYCODE_DPAD_RIGHT: return 15;
        }
        return -1;
    }

    private static boolean isPad(InputDevice d) {
        return d != null && !d.isVirtual() && (d.getSources() & InputDevice.SOURCE_GAMEPAD) == InputDevice.SOURCE_GAMEPAD;
    }

    @Override public boolean dispatchKeyEvent(KeyEvent e) {
        int a = e.getAction(), k = e.getKeyCode();
        if (game != null && (a == KeyEvent.ACTION_DOWN || a == KeyEvent.ACTION_UP)) {
            boolean down = a == KeyEvent.ACTION_DOWN;
            if (controls.pad.isEditing()) { // Atras sale del editor en vez de llegar al juego
                if (k != KeyEvent.KEYCODE_BACK) return super.dispatchKeyEvent(e);
                if (!down) controls.pad.setEditing(false);
                return true;
            }
            int slot = isPad(e.getDevice()) ? padSlot(k) : -1;
            if (slot >= 0) {
                usePad(true);
                if (e.getRepeatCount() == 0) game.padButton(slot, down);
                return true;
            }
            int g = gmKey(k);
            if (g >= 0) { if (e.getRepeatCount() == 0) game.key(g, down); return true; }
        }
        return super.dispatchKeyEvent(e);
    }

    @Override public boolean dispatchGenericMotionEvent(MotionEvent e) {
        if (game != null && e.isFromSource(InputDevice.SOURCE_JOYSTICK) && e.getAction() == MotionEvent.ACTION_MOVE) {
            axis(0, e.getAxisValue(MotionEvent.AXIS_X)); axis(1, e.getAxisValue(MotionEvent.AXIS_Y));
            axis(2, e.getAxisValue(MotionEvent.AXIS_Z)); axis(3, e.getAxisValue(MotionEvent.AXIS_RZ));
            float hx = e.getAxisValue(MotionEvent.AXIS_HAT_X), hy = e.getAxisValue(MotionEvent.AXIS_HAT_Y);
            hat(0, hy < -0.5f); hat(1, hy > 0.5f); hat(2, hx < -0.5f); hat(3, hx > 0.5f);
            return true;
        }
        return super.dispatchGenericMotionEvent(e);
    }
    private void axis(int i, float v) {
        if (Math.abs(v) < 0.2f) v = 0;
        if (v == axes[i]) return;
        axes[i] = v; if (v != 0) usePad(true); game.padAxis(i, v);
    }
    private void hat(int i, boolean on) { if (on != hat[i]) { hat[i] = on; usePad(true); game.padButton(12 + i, on); } }

    /** Tocar la pantalla devuelve los controles tactiles. */
    @Override public boolean dispatchTouchEvent(MotionEvent e) {
        if (padMode) { usePad(false); return true; }
        return super.dispatchTouchEvent(e);
    }
    private void usePad(boolean on) {
        if (padMode == on) return;
        if (on && controls.pad.isEditing()) return;
        padMode = on; controls.releaseAll(); updateControls();
    }

    private void refreshPads() {
        boolean any = false;
        for (int id : InputDevice.getDeviceIds()) any |= isPad(InputDevice.getDevice(id));
        if (game == null) return;
        if (any) game.padConnected(true); else { game.padConnected(false); usePad(false); }
    }
    @Override public void onInputDeviceAdded(int id) { refreshPads(); }
    @Override public void onInputDeviceRemoved(int id) { refreshPads(); }
    @Override public void onInputDeviceChanged(int id) {}
}
