#include "game_folder.h"

#include <SDL3/SDL.h>

#include <algorithm>
#include <atomic>

#include "storage/disk.h"
#include "storage/files.h"

namespace desktop {

constexpr char REMEMBERED[] = "game_folder.txt";

std::string asFolder(std::string path) {
#ifdef _WIN32
    std::replace(path.begin(), path.end(), '\\', '/');
#endif
    return path.empty() || path.ends_with('/') ? path : path + "/";
}

bool hasGame(const std::string& folder) { return !folder.empty() && engine::disk::exists(folder + "data.win"); }

namespace {

struct Answer {
    std::string folder;
    bool failed = false;
    std::atomic<bool> ready = false;
};

// May come from another thread
void SDLCALL receive(void* target, const char* const* folders, int) {
    Answer& answer = *static_cast<Answer*>(target);
    answer.failed = folders == nullptr;
    if (folders != nullptr && folders[0] != nullptr) {
        answer.folder = asFolder(folders[0]);
    }
    answer.ready = true;
}

bool askWhetherToLook(const char* text) {
    const SDL_MessageBoxButtonData buttons[] = {{SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT, 0, "Quit"},
                                                {SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT, 1, "Choose folder"}};
    const SDL_MessageBoxData box{SDL_MESSAGEBOX_INFORMATION, nullptr, "OpenMinit", text, SDL_arraysize(buttons), buttons, nullptr};
    int pressed = 0;
    return SDL_ShowMessageBox(&box, &pressed) && pressed == 1;
}

std::string askForGame() {
    const char* text = "OpenMinit needs the files of your own copy of Minit.\nChoose the folder with data.win.";
    while (askWhetherToLook(text)) {
        Answer answer;
        SDL_ShowOpenFolderDialog(receive, &answer, nullptr, nullptr, false);
        while (!answer.ready) {
            SDL_PumpEvents();
            SDL_Delay(10);
        }
        if (answer.failed) {
            SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "OpenMinit",
                                     "This system cannot show a window to choose folders.\nStart it with --game and the folder of Minit.", nullptr);
            return {};
        }
        if (hasGame(answer.folder)) {
            return answer.folder;
        }
        text = "There is no data.win in that folder.\nChoose the folder where Minit is installed.";
    }
    return {};
}

}  // namespace

std::string findGame(const std::string& settingsFolder) {
    const char* program = SDL_GetBasePath();
    std::string nearby = asFolder(program != nullptr ? program : "");
    for (const std::string& folder : {nearby, nearby + "game/"}) {
        if (hasGame(folder)) {
            return folder;
        }
    }
    engine::Files settings(settingsFolder, settingsFolder);
    std::string remembered = settings.read(REMEMBERED).value_or("");
    if (hasGame(remembered)) {
        return remembered;
    }
    std::string chosen = askForGame();
    if (!chosen.empty()) {
        settings.write(REMEMBERED, chosen);
    }
    return chosen;
}

}  // namespace desktop
