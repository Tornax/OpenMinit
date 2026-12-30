#include "game/pace.h"

#include <algorithm>
#include <cmath>

namespace engine {

// Screens are never exact. What is closer than this to a whole number is taken as such.
constexpr double INEXACT = 0.25, NOTHING = 0.001;
// Part of the time between two pictures that has to pass for the next one
constexpr double ALMOST = 0.8;
// After a long stop the lost steps are not made up for
constexpr int MOST_STEPS = 4;

bool Pace::advance(int64_t nanoseconds) {
    double elapsed = last_ == 0 ? STEP : static_cast<double>(nanoseconds - last_) / nanosecondsPerPart_;
    double whole = std::nearbyint(elapsed);
    last_ = nanoseconds;
    waited_ += std::fabs(elapsed - whole) < INEXACT ? whole : elapsed;
    if (waited_ < ALMOST * STEP * 60 / limit_) {
        return false;
    }
    position_ = std::min(position_ + waited_, STEP * (MOST_STEPS + 1));
    waited_ = 0;
    return true;
}

bool Pace::takeStep() {
    if (position_ <= STEP + NOTHING) {
        return false;
    }
    position_ -= STEP;
    return true;
}

float Pace::progress() const { return static_cast<float>(std::min(position_ / STEP, 1.0)); }

}  // namespace engine
