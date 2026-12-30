package openminit;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.RectF;
import android.view.MotionEvent;

/** Logica, dibujo y editor de los controles tactiles. Sin dependencias de View para poder probarlo aparte. */
final class Pad {
    interface Host {
        void key(int code, boolean down);
        void tick();                       // vibracion corta
        void editing(boolean on);          // pausa/reanuda el juego
        void redraw();
        void rate(int rate);               // imagenes por segundo
        String load(String key);           // null si no existe
        void save(String key, String value); // value null = borrar
    }

    static final int LEFT = 37, UP = 38, RIGHT = 39, DOWN = 40, X = 88, C = 67, P = 80;
    private static final int[] CODES = { LEFT, UP, RIGHT, DOWN, X, C, P };
    static final int DPAD = 0, BX = 1, BC = 2, PAUSE = 3, GEAR = 4, COUNT = 5;
    private static final float MIN = 0.5f, MAX = 2f;

    private final Host host;
    private final float d;
    private final float[] cx = new float[COUNT], cy = new float[COUNT], base = new float[COUNT], scale = new float[COUNT];
    private final boolean[] held = new boolean[CODES.length];
    private final Bitmap[] dpads = new Bitmap[16];
    private final Bitmap[][] buttons = new Bitmap[COUNT][2];
    private final Paint sprite = new Paint(), ink = new Paint(), dim = new Paint();
    private final RectF dst = new RectF();

    private int w, h, opacity = 80, padPointer = -1, gearPointer = -1;
    private boolean vibrate = true, edit;
    private Rect safe = new Rect(), game = new Rect();

    // Editor
    private int selected = DPAD, dragPointer = -1;
    private float grabX, grabY;
    private final RectF panel = new RectF();
    private final RectF[] hits = new RectF[8]; // tam-, tam+, opac-, opac+, vibracion, restablecer, listo, fps
    private static final int ROWS = 6;
    private int[] rates = { 60 };          // las que admite la pantalla, de menor a mayor
    private int rate = 60;

    Pad(float density, Host host) {
        d = density; this.host = host;
        for (int i = 0; i < hits.length; i++) hits[i] = new RectF();
        sprite.setFilterBitmap(false); sprite.setAntiAlias(false);
        ink.setAntiAlias(false);
        try { String s = host.load("opacity"); if (s != null) opacity = clampInt(Integer.parseInt(s), 20, 100); } catch (NumberFormatException ignored) {}
        vibrate = !"0".equals(host.load("vibrate"));
    }

    /** Sin eleccion previa se usa la mas alta que no pase de 120, para no gastar bateria de mas. */
    void setRates(int[] rates) {
        this.rates = rates;
        int wanted = 120;
        try { String s = host.load("fps"); if (s != null) wanted = Integer.parseInt(s); } catch (NumberFormatException ignored) {}
        rate = rates[0];
        for (int r : rates) if (r <= wanted) rate = r;
        host.rate(rate);
        host.redraw();
    }

    private void nextRate() {
        int i = 0;
        while (i < rates.length && rates[i] != rate) i++;
        rate = rates[(i + 1) % rates.length];
        host.save("fps", "" + rate);
        host.rate(rate);
    }

    boolean isEditing() { return edit; }
    private float radius(int i) { return base[i] * scale[i]; }
    private static int clampInt(int v, int a, int b) { return Math.max(a, Math.min(b, v)); }
    private static float clamp(float v, float a, float b) { return a > b ? (a + b) / 2 : Math.max(a, Math.min(b, v)); }
    private String keyOf(int i) { return (w > h ? "land_" : "port_") + i; }

    // ---- Distribucion ----
    void layout(int w, int h, Rect game, Rect safe) {
        releaseAll();
        dragPointer = -1;
        this.w = w; this.h = h; this.game = new Rect(game); this.safe = new Rect(safe);
        defaults();
        for (int i = 0; i < COUNT; i++) {
            String s = host.load(keyOf(i));
            if (s != null) try {
                String[] p = s.split(",");
                float fx = Float.parseFloat(p[0]), fy = Float.parseFloat(p[1]), sc = Float.parseFloat(p[2]);
                if (fx >= 0 && fx <= 1 && fy >= 0 && fy <= 1 && sc > 0) { cx[i] = fx * w; cy[i] = fy * h; scale[i] = clamp(sc, MIN, MAX); }
            } catch (RuntimeException ignored) {} // ajuste corrupto: se queda el valor por defecto
            keepInside(i);
        }
        layoutPanel();
        host.redraw();
    }

    private void defaults() {
        for (int i = 0; i < COUNT; i++) scale[i] = 1;
        base[PAUSE] = base[GEAR] = 18 * d;
        if (w > h) {
            float side = Math.max(game.left - safe.left, 150 * d); // en pantallas casi 4:3 se superpone al juego
            base[DPAD] = Math.min(side * 0.44f, 84 * d);
            cx[DPAD] = safe.left + side / 2; cy[DPAD] = h * 0.62f;
            float r = safe.right - side / 2;
            base[BX] = Math.min(side * 0.24f, 42 * d); base[BC] = base[BX] * 0.76f;
            cx[BX] = r + side * 0.17f; cy[BX] = h * 0.54f;
            cx[BC] = r - side * 0.2f; cy[BC] = cy[BX] + base[BX] * 1.7f;
            cx[PAUSE] = safe.right - 32 * d; cx[GEAR] = safe.left + 32 * d;
            cy[PAUSE] = cy[GEAR] = safe.top + 32 * d;
        } else {
            float top = game.bottom, area = safe.bottom - top;
            base[DPAD] = Math.min(w * 0.23f, area * 0.32f);
            cx[DPAD] = safe.left + base[DPAD] + 20 * d; cy[DPAD] = top + area * 0.46f;
            base[BX] = Math.min(w * 0.115f, 48 * d); base[BC] = base[BX] * 0.78f;
            cx[BX] = safe.right - base[BX] - 22 * d; cy[BX] = cy[DPAD] - base[BX] * 0.6f;
            cx[BC] = cx[BX] - base[BX] * 1.75f; cy[BC] = cy[DPAD] + base[BX] * 0.8f;
            cx[PAUSE] = w / 2f + 28 * d; cx[GEAR] = w / 2f - 28 * d;
            cy[PAUSE] = cy[GEAR] = safe.bottom - 40 * d;
        }
    }

    private void keepInside(int i) {
        float r = radius(i);
        cx[i] = clamp(cx[i], safe.left + r, safe.right - r);
        cy[i] = clamp(cy[i], safe.top + r, safe.bottom - r);
    }

    private void store(int i) { host.save(keyOf(i), cx[i] / w + "," + cy[i] / h + "," + scale[i]); }

    // ---- Juego ----
    void releaseAll() {
        padPointer = gearPointer = -1;
        for (int i = 0; i < CODES.length; i++) if (held[i]) { held[i] = false; host.key(CODES[i], false); }
        host.redraw();
    }

    private boolean in(int i, float x, float y, float slack) {
        float dx = x - cx[i], dy = y - cy[i], r = radius(i) * slack; return dx * dx + dy * dy <= r * r;
    }

    boolean touch(MotionEvent e) { return edit ? touchEdit(e) : touchPlay(e); }

    private boolean touchPlay(MotionEvent e) {
        int a = e.getActionMasked();
        if (a == MotionEvent.ACTION_CANCEL) { releaseAll(); return true; }
        boolean lift = a == MotionEvent.ACTION_UP || a == MotionEvent.ACTION_POINTER_UP;
        int idx = e.getActionIndex(), id = e.getPointerId(idx);
        if (lift && id == gearPointer) {
            gearPointer = -1;
            if (in(GEAR, e.getX(idx), e.getY(idx), 1.4f)) { setEditing(true); return true; }
        }
        if (lift && id == padPointer) padPointer = -1;
        if (a == MotionEvent.ACTION_DOWN || a == MotionEvent.ACTION_POINTER_DOWN) {
            float x = e.getX(idx), y = e.getY(idx);
            boolean button = in(BX, x, y, 1) || in(BC, x, y, 1) || in(PAUSE, x, y, 1);
            if (in(GEAR, x, y, 1.2f) && !button) gearPointer = id;
            else if (padPointer < 0 && !button && in(DPAD, x, y, 1.4f)) padPointer = id;
        }
        boolean[] now = new boolean[CODES.length];
        for (int i = 0; i < e.getPointerCount(); i++) {
            int pid = e.getPointerId(i);
            if (lift && i == idx || pid == gearPointer) continue;
            float x = e.getX(i), y = e.getY(i);
            if (pid == padPointer) {
                float dx = x - cx[DPAD], dy = y - cy[DPAD], r = radius(DPAD) * 0.18f;
                if (dx * dx + dy * dy > r * r) {
                    int s = (int) Math.round(Math.atan2(dy, dx) / (Math.PI / 4)); // 8 sectores
                    now[2] |= s >= -1 && s <= 1;
                    now[3] |= s >= 1 && s <= 3;
                    now[1] |= s <= -1 && s >= -3;
                    now[0] |= s >= 3 || s <= -3;
                }
            } else if (in(BX, x, y, 1.25f)) now[4] = true;
            else if (in(BC, x, y, 1.25f)) now[5] = true;
            else if (in(PAUSE, x, y, 1.35f)) now[6] = true;
        }
        boolean changed = false;
        for (int i = 0; i < CODES.length; i++) if (now[i] != held[i]) {
            held[i] = now[i]; changed = true;
            host.key(CODES[i], now[i]);
            if (now[i] && vibrate) host.tick();
        }
        if (changed) host.redraw(); // deslizar sin cambiar de direccion no repinta nada
        return true;
    }

    // ---- Editor ----
    void setEditing(boolean on) {
        if (edit == on) return;
        releaseAll();
        edit = on; dragPointer = -1;
        host.editing(on);
        host.redraw();
    }

    private void layoutPanel() {
        float pw = Math.min(280 * d, safe.width() - 16 * d), ph = Math.min(278 * d, safe.height() - 8 * d), row = ph / ROWS;
        float mx = game.exactCenterX(), my = clamp(game.exactCenterY(), safe.top + ph / 2 + 4 * d, safe.bottom - ph / 2 - 4 * d);
        panel.set(mx - pw / 2, my - ph / 2, mx + pw / 2, my + ph / 2);
        float g = 4 * d, b = row - g, l = panel.left + 8 * d, r = panel.right - 8 * d;
        for (int i = 0; i < 2; i++) {
            float t = panel.top + row * (i + 1);
            hits[i * 2].set(r - b * 2 - 56 * d, t, r - b - 56 * d, t + b);
            hits[i * 2 + 1].set(r - b, t, r, t + b);
        }
        hits[4].set(r - b * 1.6f, panel.top + row * 3, r, panel.top + row * 3 + b);
        hits[7].set(r - b * 1.6f, panel.top + row * 4, r, panel.top + row * 4 + b);
        float t = panel.top + row * 5, split = l + (r - l) * 0.62f;
        hits[5].set(l, t, split - g, t + b);
        hits[6].set(split, t, r, t + b);
    }

    private boolean touchEdit(MotionEvent e) {
        int a = e.getActionMasked(), idx = e.getActionIndex();
        if (a == MotionEvent.ACTION_DOWN) {
            float x = e.getX(), y = e.getY();
            if (panel.contains(x, y)) {
                for (int i = 0; i < hits.length; i++) if (hits[i].contains(x, y)) { press(i); break; }
                return true;
            }
            int best = -1; float bd = Float.MAX_VALUE;
            for (int i = 0; i < COUNT; i++) {
                float q = (float) Math.hypot(x - cx[i], y - cy[i]) / radius(i);
                if (q <= 1.3f && q < bd) { bd = q; best = i; }
            }
            if (best >= 0) {
                selected = best; dragPointer = e.getPointerId(0); grabX = cx[best] - x; grabY = cy[best] - y;
                host.redraw();
            }
        } else if (a == MotionEvent.ACTION_MOVE && dragPointer >= 0) {
            int i = e.findPointerIndex(dragPointer);
            if (i >= 0) { cx[selected] = e.getX(i) + grabX; cy[selected] = e.getY(i) + grabY; keepInside(selected); host.redraw(); }
        } else if (dragPointer >= 0 && (a == MotionEvent.ACTION_UP || a == MotionEvent.ACTION_CANCEL
                || a == MotionEvent.ACTION_POINTER_UP && e.getPointerId(idx) == dragPointer)) {
            // Un control oculto tras el panel no se podria volver a coger: se aparta al borde mas cercano
            if (panel.contains(cx[selected], cy[selected])) {
                float r = radius(selected);
                if (w > h) cx[selected] = cx[selected] < panel.centerX() ? panel.left - r : panel.right + r;
                else cy[selected] = panel.bottom + r;
                keepInside(selected);
            }
            store(selected); dragPointer = -1; host.redraw();
        }
        return true;
    }

    private void press(int hit) {
        if (hit <= 1) {
            scale[selected] = clamp(Math.round(scale[selected] * 10 + (hit == 0 ? -1 : 1)) / 10f, MIN, MAX);
            keepInside(selected); store(selected);
        } else if (hit <= 3) {
            opacity = clampInt(opacity + (hit == 2 ? -10 : 10), 20, 100); host.save("opacity", "" + opacity);
        } else if (hit == 4) {
            vibrate = !vibrate; host.save("vibrate", vibrate ? "1" : "0");
        } else if (hit == 5) {
            for (int i = 0; i < COUNT; i++) host.save(keyOf(i), null);
            opacity = 80; host.save("opacity", null);
            defaults(); for (int i = 0; i < COUNT; i++) keepInside(i);
        } else if (hit == 7) {
            nextRate();
        }
        if (vibrate) host.tick();
        if (hit == 6) setEditing(false); else host.redraw();
    }

    // ---- Dibujo ----
    void draw(Canvas c) {
        if (w == 0) return;
        if (edit) { dim.setColor(0x99000000); c.drawRect(0, 0, w, h, dim); }
        sprite.setAlpha(opacity * 255 / 100);
        int mask = 0;
        for (int i = 0; i < 4; i++) if (held[i]) mask |= 1 << i;
        if (dpads[mask] == null) dpads[mask] = PixelArt.dpad(mask);
        put(c, dpads[mask], DPAD, PixelArt.PAD);
        put(c, button(BX, held[4]), BX, PixelArt.BTN);
        put(c, button(BC, held[5]), BC, PixelArt.BTN);
        put(c, button(PAUSE, held[6]), PAUSE, PixelArt.SMALL);
        put(c, button(GEAR, gearPointer >= 0), GEAR, PixelArt.SMALL);
        if (edit) drawEditor(c);
    }

    private Bitmap button(int i, boolean on) {
        int k = on ? 1 : 0;
        if (buttons[i][k] == null) buttons[i][k] = i == BX ? PixelArt.button('X', on) : i == BC ? PixelArt.button('C', on) : PixelArt.small(i == PAUSE, on);
        return buttons[i][k];
    }

    /** Celdas de tamaño entero para que todos los pixeles sean iguales. */
    private void put(Canvas c, Bitmap b, int i, int cells) {
        int u = Math.max(1, Math.round(2 * radius(i) / cells));
        float x = Math.round(cx[i] - cells * u / 2f), y = Math.round(cy[i] - cells * u / 2f);
        dst.set(x, y, x + b.getWidth() * u, y + b.getHeight() * u);
        c.drawBitmap(b, null, dst, sprite);
    }

    private void box(Canvas c, RectF r, boolean solid) {
        float t = Math.max(2, Math.round(2 * d));
        ink.setColor(0xFFFFFFFF); c.drawRect(r.left, r.top, r.right, r.bottom, ink);
        if (!solid) { ink.setColor(0xFF000000); c.drawRect(r.left + t, r.top + t, r.right - t, r.bottom - t, ink); }
        ink.setColor(solid ? 0xFF000000 : 0xFFFFFFFF);
    }

    private void label(Canvas c, String s, float left, float cy, int u) {
        ink.setColor(0xFFFFFFFF); PixelArt.text(c, ink, s, left + (s.length() * 6 - 1) * u / 2f, cy, u);
    }

    private void drawEditor(Canvas c) {
        // Esquinas alrededor del control elegido
        float r = radius(selected) + 6 * d, t = Math.round(3 * d), l = Math.min(r * 0.5f, 18 * d), x = cx[selected], y = cy[selected];
        ink.setColor(0xFFFFFFFF);
        for (int sx = -1; sx <= 1; sx += 2) for (int sy = -1; sy <= 1; sy += 2) {
            float ex = x + sx * r, ey = y + sy * r;
            c.drawRect(Math.min(ex, ex - sx * l), Math.min(ey, ey - sy * t), Math.max(ex, ex - sx * l), Math.max(ey, ey - sy * t), ink);
            c.drawRect(Math.min(ex, ex - sx * t), Math.min(ey, ey - sy * l), Math.max(ex, ex - sx * t), Math.max(ey, ey - sy * l), ink);
        }
        int u = Math.max(1, Math.round(1.8f * d));
        float row = panel.height() / ROWS, left = panel.left + 12 * d;
        box(c, panel, false);
        RectF title = new RectF(panel.left, panel.top, panel.right, panel.top + row - 6 * d);
        box(c, title, true); PixelArt.text(c, ink, Words.DRAG + Words.CONTROLS[selected], title.centerX(), title.centerY(), u);
        label(c, Words.SIZE, left, hits[0].centerY(), u);
        label(c, Words.OPACITY, left, hits[2].centerY(), u);
        label(c, Words.VIBRATION, left, hits[4].centerY(), u);
        label(c, "FPS", left, hits[7].centerY(), u);
        String[] text = { "-", "+", "-", "+", vibrate ? Words.YES : Words.NO, Words.RESET, Words.DONE, "" + rate };
        for (int i = 0; i < hits.length; i++) {
            box(c, hits[i], i == 6 || i == 4 && vibrate);
            PixelArt.text(c, ink, text[i], hits[i].centerX(), hits[i].centerY(), u);
        }
        ink.setColor(0xFFFFFFFF);
        PixelArt.text(c, ink, Math.round(scale[selected] * 100) + "%", (hits[0].right + hits[1].left) / 2, hits[0].centerY(), u);
        PixelArt.text(c, ink, opacity + "%", (hits[2].right + hits[3].left) / 2, hits[2].centerY(), u);
    }
}
