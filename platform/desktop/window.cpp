#include "window.h"

#include <cmath>
#include <ctime>

#include "core/fatal.h"
#include "graphics/gl.h"

namespace desktop {

constexpr int PICTURE_WIDTH = 320, PICTURE_HEIGHT = 240, FIRST_SCALE = 3;
constexpr double USUAL_RATE = 60;

Window::~Window() {
    SDL_GL_DestroyContext(context_);
    SDL_DestroyWindow(window_);
}

bool Window::openWith(int profile, int major, int minor) {
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, profile);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, major);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, minor);
    window_ = SDL_CreateWindow("OpenMinit", PICTURE_WIDTH * FIRST_SCALE, PICTURE_HEIGHT * FIRST_SCALE,
                               SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIGH_PIXEL_DENSITY);
    context_ = window_ != nullptr ? SDL_GL_CreateContext(window_) : nullptr;
    if (context_ != nullptr && engine::loadOpenGl(SDL_GL_GetProcAddress)) {
        return true;
    }
    engine::log("no OpenGL %d.%d, %s", major, minor, SDL_GetError());
    SDL_GL_DestroyContext(context_);
    SDL_DestroyWindow(window_);
    context_ = nullptr;
    window_ = nullptr;
    return false;
}

bool Window::open() {
    if (!openWith(SDL_GL_CONTEXT_PROFILE_CORE, 3, 3) && !openWith(SDL_GL_CONTEXT_PROFILE_ES, 3, 0)) {
        return false;
    }
    SDL_SetWindowMinimumSize(window_, PICTURE_WIDTH, PICTURE_HEIGHT);
    SDL_GL_SetSwapInterval(1);
    SDL_HideCursor();
    return true;
}

SDL_Point Window::size() {
    SDL_Point now;
    if (SDL_GetWindowSizeInPixels(window_, &now.x, &now.y) && now.x > 0 && now.y > 0) {
        size_ = now;
    }
    return size_;
}

double Window::rate() const {
    const SDL_DisplayMode* mode = SDL_GetCurrentDisplayMode(SDL_GetDisplayForWindow(window_));
    return mode != nullptr && mode->refresh_rate > 0 ? static_cast<double>(mode->refresh_rate) : USUAL_RATE;
}

int64_t Window::date() { return std::time(nullptr); }

bool Window::hasFocus() { return (SDL_GetWindowFlags(window_) & SDL_WINDOW_INPUT_FOCUS) != 0; }

engine::Platform::Place Window::windowPlace() {
    Place place{0, 0};
    SDL_GetWindowPosition(window_, &place.x, &place.y);
    return place;
}

void Window::setFullscreen(bool full) {
    if (full != fullscreen_ && SDL_SetWindowFullscreen(window_, full)) {
        fullscreen_ = full;
        // The game asks for the new size right away
        SDL_SyncWindow(window_);
    }
}

void Window::setWindowSize(int width, int height) {
    // This is what a new game asks for, which was already small when it came out
    bool isFirst = width == PICTURE_WIDTH && height == PICTURE_HEIGHT;
    if (fullscreen_ || isFirst || width < PICTURE_WIDTH || height < PICTURE_HEIGHT) {
        return;
    }
    // The game counts in pixels, which some systems keep apart from the size of a window
    float density = SDL_GetWindowPixelDensity(window_);
    density = density > 0 ? density : 1;
    SDL_SetWindowSize(window_, static_cast<int>(std::lround(static_cast<float>(width) / density)),
                      static_cast<int>(std::lround(static_cast<float>(height) / density)));
}

void Window::setWindowPlace(Place place) {
    // The screen where it was may not be there any more
    const SDL_Point corner{place.x, place.y};
    SDL_Rect screen;
    if (!fullscreen_ && SDL_GetDisplayBounds(SDL_GetDisplayForPoint(&corner), &screen) && SDL_PointInRect(&corner, &screen)) {
        SDL_SetWindowPosition(window_, place.x, place.y);
    }
}

}  // namespace desktop
