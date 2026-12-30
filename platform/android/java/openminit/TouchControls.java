package openminit;

import android.content.Context;
import android.content.SharedPreferences;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.view.HapticFeedbackConstants;
import android.view.MotionEvent;
import android.view.View;

/** Vista que conecta {@link Pad} con Android y guarda los ajustes. */
final class TouchControls extends View {
    interface Listener { void key(int code, boolean down); void editing(boolean on); void rate(int rate); }

    final Pad pad;

    TouchControls(Context ctx, Listener l) {
        super(ctx);
        SharedPreferences prefs = ctx.getSharedPreferences("controls", Context.MODE_PRIVATE);
        pad = new Pad(getResources().getDisplayMetrics().density, new Pad.Host() {
            @Override public void key(int code, boolean down) { l.key(code, down); }
            @Override public void tick() { performHapticFeedback(HapticFeedbackConstants.VIRTUAL_KEY); }
            @Override public void editing(boolean on) { l.editing(on); }
            @Override public void rate(int rate) { l.rate(rate); }
            @Override public void redraw() { invalidate(); }
            @Override public String load(String k) { return prefs.getString(k, null); }
            @Override public void save(String k, String v) {
                SharedPreferences.Editor e = prefs.edit();
                if (v == null) e.remove(k); else e.putString(k, v);
                e.apply();
            }
        });
    }

    void layoutFor(int w, int h, Rect game, Rect safe) { pad.layout(w, h, game, safe); }
    void releaseAll() { pad.releaseAll(); }
    @Override public boolean onTouchEvent(MotionEvent e) { return pad.touch(e); }
    @Override protected void onDraw(Canvas c) { pad.draw(c); }
}
