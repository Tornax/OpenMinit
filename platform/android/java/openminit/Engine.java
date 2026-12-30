package openminit;

/** The engine, in src/app.cpp. Only to be used from the thread that draws. */
final class Engine {
    /** What to do with the picture of a step. */
    static final int SHOW = 0, SKIP = 1, OVER = 2;

    static { System.loadLibrary("minit"); }

    private Engine() {}

    /** Gives false when the game is not there. */
    static native boolean start(String data, String saves, String language, String log);
    static native void stop();
    /** Whether there has to be a new picture at that moment, on a screen that shows that many each second. */
    static native boolean advance(long nanoseconds, int rate);
    /** Whether the game still has to take a step before that picture. */
    static native boolean takeStep();
    /** Plays a step on a window of that size. Only smooth steps can be shown halfway. */
    static native int step(int width, int height, boolean smooth);
    /** Draws the last step, as far on its way as the moment of the picture asks for. */
    static native void draw();
    /** Stops the sound and the time until the next picture. */
    static native void pause();
    static native void key(int key, boolean down);
    static native void connectPad(boolean connected);
    static native void padButton(int button, boolean down);
    static native void padAxis(int axis, float value);
}
