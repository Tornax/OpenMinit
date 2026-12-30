// The window of the game, with its OpenGL context
#pragma once

#include <SDL3/SDL.h>

#include "game/platform.h"

namespace desktop {

class Window : public engine::Platform {
public:
    Window() = default;
    ~Window() override;
    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    // Gives false when this computer cannot draw the game
    bool open();
    void show() { SDL_GL_SwapWindow(window_); }
    // Pixels to draw on. A window that is minimized keeps those it had.
    SDL_Point size();
    // Pictures per second of the screen it is on
    double rate() const;

    int64_t nanoseconds() override { return static_cast<int64_t>(SDL_GetTicksNS()); }
    int64_t date() override;
    bool isFullscreen() override { return fullscreen_; }
    bool hasFocus() override;
    Place windowPlace() override;
    void setFullscreen(bool full) override;
    void setWindowSize(int width, int height) override;
    void setWindowPlace(Place place) override;

private:
    bool openWith(int profile, int major, int minor);

    SDL_Window* window_ = nullptr;
    SDL_GLContext context_ = nullptr;
    SDL_Point size_{};
    bool fullscreen_ = false;
};

}  // namespace desktop
