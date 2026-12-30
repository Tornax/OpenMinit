// What the app calls. Everything comes from the thread that draws.
#include <jni.h>
#include <unistd.h>

#include <cstdio>
#include <ctime>
#include <memory>

#include "bridge_game.h"
#include "game/frame.h"
#include "game/pace.h"
#include "graphics/gl_device.h"
#include "input/input_queue.h"
#include "speaker.h"

using namespace engine;

namespace {

class AndroidPlatform : public Platform {
public:
    int64_t nanoseconds() override {
        timespec now;
        clock_gettime(CLOCK_MONOTONIC, &now);
        return now.tv_sec * int64_t{1000000000} + now.tv_nsec;
    }
    int64_t date() override { return std::time(nullptr); }
};

struct App {
    App(const std::string& path, Settings settings) : data(path), game(data, std::move(settings), platform, device), speaker(game.mixer), pace(data.stepsPerSecond) {}

    AndroidPlatform platform;
    GameData data;
    GlDevice device;
    Game game;
    Speaker speaker;
    Pace pace;
    InputQueue inputs;
};

// Engine.java has the same numbers
static_assert(static_cast<int>(FrameResult::Show) == 0 && static_cast<int>(FrameResult::Skip) == 1 && static_cast<int>(FrameResult::Over) == 2);

std::unique_ptr<App> app;

std::string textOf(JNIEnv* env, jstring text) {
    const char* characters = env->GetStringUTFChars(text, nullptr);
    std::string copy = characters;
    env->ReleaseStringUTFChars(text, characters);
    return copy;
}

}  // namespace

extern "C" {

JNIEXPORT jboolean JNICALL Java_openminit_Engine_start(JNIEnv* env, jclass, jstring dataPath, jstring saves, jstring language, jstring logPath) {
    if (std::freopen(textOf(env, logPath).c_str(), "w", stderr) != nullptr) {
        std::setvbuf(stderr, nullptr, _IOLBF, BUFSIZ);
    }
    std::string path = textOf(env, dataPath);
    if (access(path.c_str(), R_OK) != 0) {
        return JNI_FALSE;
    }
    Settings settings;
    settings.gameFolder = path.substr(0, path.rfind('/') + 1);
    settings.saveFolder = textOf(env, saves) + "/";
    settings.language = textOf(env, language);
    app = std::make_unique<App>(path, std::move(settings));
    currentGame = &app->game;
    app->game.start();
    return JNI_TRUE;
}

JNIEXPORT void JNICALL Java_openminit_Engine_stop(JNIEnv*, jclass) {
    app.reset();
    currentGame = nullptr;
}

JNIEXPORT jboolean JNICALL Java_openminit_Engine_advance(JNIEnv*, jclass, jlong nanoseconds, jint rate) {
    app->pace.setLimit(rate);
    return app->pace.advance(nanoseconds);
}

JNIEXPORT jboolean JNICALL Java_openminit_Engine_takeStep(JNIEnv*, jclass) { return app->pace.takeStep(); }

JNIEXPORT jint JNICALL Java_openminit_Engine_step(JNIEnv*, jclass, jint width, jint height, jboolean smooth) {
    app->speaker.keepOpen(app->platform.nanoseconds());
    app->inputs.give(app->game.keyboard, app->game.gamepads);
    return static_cast<jint>(playFrame(app->game, width, height, smooth));
}

JNIEXPORT void JNICALL Java_openminit_Engine_draw(JNIEnv*, jclass) { app->game.painter.recording.playAt(app->pace.progress()); }

JNIEXPORT void JNICALL Java_openminit_Engine_pause(JNIEnv*, jclass) {
    app->speaker.close();
    app->pace.stop();
}

JNIEXPORT void JNICALL Java_openminit_Engine_key(JNIEnv*, jclass, jint key, jboolean down) { app->inputs.key(key, down); }

JNIEXPORT void JNICALL Java_openminit_Engine_connectPad(JNIEnv*, jclass, jboolean connected) {
    Gamepad& pad = *app->game.gamepads.device(0);
    if (pad.connected != static_cast<bool>(connected)) {
        pad = {};
        pad.connected = connected;
        pad.name = "Gamepad";
    }
}

JNIEXPORT void JNICALL Java_openminit_Engine_padButton(JNIEnv*, jclass, jint button, jboolean down) { app->inputs.button(0, button, down); }

JNIEXPORT void JNICALL Java_openminit_Engine_padAxis(JNIEnv*, jclass, jint axis, jfloat value) { app->inputs.axis(0, axis, value); }

}  // extern "C"
