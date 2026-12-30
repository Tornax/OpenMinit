package openminit;

import android.os.Handler;
import android.os.HandlerThread;
import android.view.Choreographer;

/** Says when the screen is ready for another picture. */
interface FrameClock {
    /** Waits for that moment and returns it, in the time of {@link System#nanoTime}. */
    long await() throws InterruptedException;
    default void quit() {}

    /** The one of the screen the app is on. */
    final class Screen implements FrameClock {
        /** Without news for this long, the screen is not telling. */
        private static final long PATIENCE = 100;

        private final HandlerThread thread = new HandlerThread("Screen");
        private final Object lock = new Object();
        private Choreographer choreographer;
        private long moment;

        Screen() {
            thread.start();
            new Handler(thread.getLooper()).post(() -> {
                synchronized (lock) {
                    choreographer = Choreographer.getInstance();
                    lock.notifyAll();
                }
            });
        }

        @Override public long await() throws InterruptedException {
            synchronized (lock) {
                while (choreographer == null) {
                    lock.wait();
                }
                moment = 0;
                Choreographer.FrameCallback callback = this::arrive;
                choreographer.postFrameCallback(callback);
                long limit = System.nanoTime() + PATIENCE * 1_000_000;
                while (moment == 0) {
                    long left = (limit - System.nanoTime()) / 1_000_000;
                    if (left <= 0) {
                        choreographer.removeFrameCallback(callback);
                        return System.nanoTime();
                    }
                    lock.wait(left);
                }
                return moment;
            }
        }

        private void arrive(long time) {
            synchronized (lock) {
                moment = time;
                lock.notifyAll();
            }
        }

        @Override public void quit() { thread.quitSafely(); }
    }
}
