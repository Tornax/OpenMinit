package openminit;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;

/** Sprites y letras de 1 bit generados por codigo, a juego con Minit. */
final class PixelArt {
    private static final int W = 0xFFFFFFFF, K = 0xFF000000;
    static final int PAD = 48, BTN = 24, SMALL = 16;

    private interface Shape { boolean in(int x, int y); }

    private static final String CHARS = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789+-%:";
    private static final String[] GLYPHS = { // 5 filas de 5 bits
        "0E111F1111","1E111E111E","0F1010100F","1E1111111E","1F101E101F","1F101E1010","0F1013110F","11111F1111","1F0404041F","0F0202120C",
        "11121C1211","101010101F","111B151111","1119151311","0E1111110E","1E111E1010","0E1115120D","1E111E1211","0F100E011E","1F04040404",
        "111111110E","1111110A04","1111151B11","110A040A11","110A040404","1F0204081F","0E1315190E","040C04040E","1E010E101F","1E010E011E",
        "12121F0202","1F101E011E","0E101E110E","1F01020404","0E110E110E","0E110F010E","00040E0400","00000E0000","1902040813","0004000400" };

    private static void glyph(int[] px, int w, int ox, int oy, char ch, int s, int color) {
        int i = CHARS.indexOf(ch); if (i < 0) return;
        for (int y = 0; y < 5; y++) {
            int row = Integer.parseInt(GLYPHS[i].substring(y * 2, y * 2 + 2), 16);
            for (int x = 0; x < 5; x++) if ((row >> (4 - x) & 1) != 0)
                for (int q = 0; q < s * s; q++) px[(oy + y * s + q / s) * w + ox + x * s + q % s] = color;
        }
    }

    /** Texto en mayusculas con tilde y ñ; u = pixeles de pantalla por celda, (cx, cy) = centro. */
    static void text(Canvas c, Paint p, String s, float cx, float cy, int u) {
        float x0 = Math.round(cx - (s.length() * 6 - 1) * u / 2f), y0 = Math.round(cy - 2.5f * u);
        for (int n = 0; n < s.length(); n++, x0 += 6 * u) {
            char ch = s.charAt(n), base = ch == 'Ñ' ? 'N' : ch == 'Ó' ? 'O' : ch == 'Í' ? 'I' : ch;
            if (ch == 'Ñ') c.drawRect(x0 + u, y0 - 2 * u, x0 + 4 * u, y0 - u, p);
            else if (base != ch) c.drawRect(x0 + 2 * u, y0 - 2 * u, x0 + 4 * u, y0 - u, p);
            int i = CHARS.indexOf(base); if (i < 0) continue;
            for (int y = 0; y < 5; y++) {
                int row = Integer.parseInt(GLYPHS[i].substring(y * 2, y * 2 + 2), 16);
                for (int x = 0; x < 5; x++) if ((row >> (4 - x) & 1) != 0)
                    c.drawRect(x0 + x * u, y0 + y * u, x0 + (x + 1) * u, y0 + (y + 1) * u, p);
            }
        }
    }

    private static void shape(int[] px, int w, int h, Shape s, int thick, int line, int fill) {
        for (int y = 0; y < h; y++) for (int x = 0; x < w; x++) if (s.in(x, y)) {
            boolean edge = false;
            for (int d = 1; d <= thick; d++) edge |= !s.in(x - d, y) || !s.in(x + d, y) || !s.in(x, y - d) || !s.in(x, y + d);
            px[y * w + x] = edge ? line : fill;
        }
    }

    /** mask: bit0 izquierda, bit1 arriba, bit2 derecha, bit3 abajo. */
    static Bitmap dpad(int mask) {
        int n = PAD; int[] px = new int[n * n];
        Shape cross = (x, y) -> {
            if (x < 0 || y < 0 || x >= n || y >= n) return false;
            int ax = Math.abs(2 * x - n + 1) / 2, ay = Math.abs(2 * y - n + 1) / 2; // 0..23 desde el centro
            int lo = Math.min(ax, ay), hi = Math.max(ax, ay);
            return lo < 8 && !(hi >= 22 && lo >= 6) && !(hi >= 23 && lo >= 5);
        };
        shape(px, n, n, cross, 2, W, K);
        for (int y = 0; y < n; y++) for (int x = 0; x < n; x++) {
            int dx = 2 * x - n + 1, dy = 2 * y - n + 1;
            for (int dir = 0; dir < 4; dir++) {
                // a = avance hacia la punta del brazo, b = desvio lateral (en medios pixeles)
                int a = dir == 0 ? -dx : dir == 1 ? -dy : dir == 2 ? dx : dy, b = Math.abs(dir % 2 == 0 ? dy : dx);
                boolean on = (mask >> dir & 1) != 0;
                if (on && a > 19 && a < 41 && b < 11) px[y * n + x] = W;          // brazo pulsado, invertido
                if (a >= 24 && a <= 35 && b <= 36 - a) px[y * n + x] = on ? K : W; // flecha
            }
            if (Math.abs(dx) <= 3 && Math.abs(dy) <= 3) px[y * n + x] = W;         // centro
        }
        return Bitmap.createBitmap(px, n, n, Bitmap.Config.ARGB_8888);
    }

    /** Boton redondo con canto inferior; al pulsar baja y se invierte. */
    static Bitmap button(char label, boolean on) {
        int w = BTN, h = BTN + 3; int[] px = new int[w * h];
        int off = on ? 3 : 0;
        shape(px, w, h, (x, y) -> disc(x, y - 3, w) || disc(x, y, w) && !on || disc(x, y - 1, w) && !on || disc(x, y - 2, w) && !on, 1, W, W);
        shape(px, w, h, (x, y) -> disc(x, y - off, w), 1, W, on ? W : K);
        glyph(px, w, 7, 7 + off, label, 2, on ? K : W);
        return Bitmap.createBitmap(px, w, h, Bitmap.Config.ARGB_8888);
    }

    private static boolean disc(int x, int y, int n) {
        int dx = 2 * x - n + 1, dy = 2 * y - n + 1; return dx * dx + dy * dy <= n * n;
    }

    private static final String[] PAUSE = { "        ", " ##  ## ", " ##  ## ", " ##  ## ", " ##  ## ", " ##  ## ", " ##  ## ", "        " };
    private static final String[] SLIDERS = { "  ##    ", "########", "  ##    ", "        ", "        ", "    ##  ", "########", "    ##  " };

    static Bitmap small(boolean pause, boolean on) {
        int n = SMALL; int[] px = new int[n * n];
        shape(px, n, n, (x, y) -> x >= 0 && y >= 0 && x < n && y < n && Math.min(x, n - 1 - x) + Math.min(y, n - 1 - y) >= 2, 1, W, on ? W : K);
        String[] art = pause ? PAUSE : SLIDERS;
        for (int y = 0; y < 8; y++) for (int x = 0; x < 8; x++) if (art[y].charAt(x) == '#') px[(y + 4) * n + x + 4] = on ? K : W;
        return Bitmap.createBitmap(px, n, n, Bitmap.Config.ARGB_8888);
    }

    private PixelArt() {}
}
