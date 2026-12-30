#include "frame_clock.h"

#include <SDL3/SDL.h>

#include <cmath>

namespace desktop {

// Anything sooner than this part of the time between pictures means that nothing waited for the screen
constexpr double TOO_SOON = 0.5;
// The program wakes up a little sooner or later than the screen, which is still a whole number of pictures
constexpr double INEXACT = 0.3;

int64_t FrameClock::next() {
    int64_t now = static_cast<int64_t>(SDL_GetTicksNS());
    double passed = static_cast<double>(now - last_) / static_cast<double>(interval_);
    double whole = std::nearbyint(passed);
    if (last_ == 0) {
        last_ = now;
    } else if (passed < TOO_SOON) {
        last_ += interval_;
        SDL_DelayPrecise(static_cast<Uint64>(last_ - now));
    } else if (std::fabs(passed - whole) < INEXACT) {
        last_ += static_cast<int64_t>(whole) * interval_;
    } else {
        last_ = now;
    }
    return last_;
}

}  // namespace desktop
