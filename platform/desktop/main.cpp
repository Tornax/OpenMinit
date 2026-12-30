// OpenMinit on a computer
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <memory>
#include <string>
#include <string_view>

#include "bridge_game.h"
#include "controls.h"
#include "core/fatal.h"
#include "frame_clock.h"
#include "game/frame.h"
#include "game/pace.h"
#include "game_folder.h"
#include "graphics/gl_device.h"
#include "speaker.h"
#include "storage/disk.h"
#include "window.h"

using namespace desktop;

namespace {

constexpr char USAGE[] =
    "usage: OpenMinit [options]\n"
    "  --game <folder>   where data.win and the music of Minit are\n"
    "  --saves <folder>  where to keep the saved games\n"
    "  --fps <number>    most pictures per second, which is what the screen shows if it is not given\n";

struct Options {
    std::string game, saves;
    int mostPictures = 240;
};

void showError(const char* message) { SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "OpenMinit", message, nullptr); }

bool readOptions(int count, char** arguments, Options& options) {
    for (int i = 1; i < count; i += 2) {
        std::string_view name = arguments[i];
        if (i + 1 == count) {
            return false;
        }
        if (name == "--game") {
            options.game = asFolder(arguments[i + 1]);
        } else if (name == "--saves") {
            options.saves = asFolder(arguments[i + 1]);
        } else if (name == "--fps") {
            options.mostPictures = std::atoi(arguments[i + 1]);
        } else {
            return false;
        }
    }
    return options.mostPictures >= 30;
}

std::string languageOfSystem() {
    int count = 0;
    SDL_Locale** locales = SDL_GetPreferredLocales(&count);
    std::string language = count > 0 ? locales[0]->language : "en";
    SDL_free(locales);
    return language;
}

bool isFullscreenKey(const SDL_Event& event) {
    return event.type == SDL_EVENT_KEY_DOWN && !event.key.repeat &&
           (event.key.key == SDLK_F11 || (event.key.key == SDLK_RETURN && (event.key.mod & SDL_KMOD_ALT) != 0));
}

void play(Window& window, engine::Game& game, const Options& options, double stepsPerSecond) {
    Controls controls(game);
    Speaker speaker(game.mixer);
    FrameClock clock;
    engine::Pace pace(stepsPerSecond);
    double rate = 0;
    auto adaptToScreen = [&] {
        rate = std::min(window.rate(), static_cast<double>(options.mostPictures));
        clock.setRate(window.rate());
        pace.setLimit(static_cast<int>(std::lround(rate)));
    };
    adaptToScreen();

    engine::FrameResult result = engine::FrameResult::Skip;
    while (true) {
        for (SDL_Event event; SDL_PollEvent(&event);) {
            if (event.type == SDL_EVENT_QUIT) {
                return;
            }
            if (event.type == SDL_EVENT_WINDOW_DISPLAY_CHANGED || event.type == SDL_EVENT_DISPLAY_CURRENT_MODE_CHANGED) {
                adaptToScreen();
            }
            if (isFullscreenKey(event)) {
                window.setFullscreen(!window.isFullscreen());
            } else {
                controls.take(event);
            }
        }
        if (!pace.advance(clock.next())) {
            continue;
        }
        while (pace.takeStep()) {
            controls.give();
            SDL_Point size = window.size();
            // With as many pictures as steps there is nothing to show between them
            result = engine::playFrame(game, size.x, size.y, rate > stepsPerSecond + 1);
            if (result == engine::FrameResult::Over) {
                return;
            }
        }
        if (result == engine::FrameResult::Show) {
            game.painter.recording.playAt(pace.progress());
            window.show();
        }
    }
}

}  // namespace

int main(int count, char** arguments) {
    Options options;
    if (!readOptions(count, arguments, options)) {
        std::fputs(USAGE, stderr);
        return 2;
    }
    SDL_SetAppMetadata("OpenMinit", nullptr, "openminit");
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_GAMEPAD) && !SDL_Init(SDL_INIT_VIDEO)) {
        std::fprintf(stderr, "cannot start, %s\n", SDL_GetError());
        return 1;
    }
    char* settingsPath = SDL_GetPrefPath(nullptr, "OpenMinit");
    std::string settingsFolder = asFolder(settingsPath != nullptr ? settingsPath : "");
    SDL_free(settingsPath);
#ifdef _WIN32
    // Programs with windows have nowhere to write there
    engine::disk::redirect(stderr, settingsFolder + "log.txt");
#endif
    engine::whenFatal(showError);

    std::string gameFolder = options.game.empty() ? findGame(settingsFolder) : options.game;
    if (!hasGame(gameFolder)) {
        if (!options.game.empty()) {
            showError(("There is no data.win in " + options.game).c_str());
        }
        SDL_Quit();
        return 1;
    }

    {
        Window window;
        if (!window.open()) {
            showError("This computer has neither OpenGL 3.3 nor OpenGL ES 3.\nNewer graphics drivers may help.");
            return 1;
        }
        engine::GameData data(gameFolder + "data.win");
        engine::Settings settings;
        settings.gameFolder = gameFolder;
        settings.saveFolder = options.saves.empty() ? settingsFolder + "saves/" : options.saves;
        settings.language = languageOfSystem();
        engine::GlDevice device;
        engine::Game game(data, settings, window, device);
        engine::currentGame = &game;
        game.start();
        play(window, game, options, data.stepsPerSecond);
        engine::currentGame = nullptr;
    }
    SDL_Quit();
    return 0;
}
