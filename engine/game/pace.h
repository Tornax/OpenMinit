// Shares out the steps of the game, which always takes 60 each second, among the pictures of a screen that can be faster
#pragma once

#include <cstdint>

namespace engine {

class Pace {
public:
    explicit Pace(double stepsPerSecond) : nanosecondsPerPart_(1e9 / stepsPerSecond / STEP) {}

    // Most pictures for each second
    void setLimit(int limit) { limit_ = limit; }
    // The next picture goes right after the last one, however long it takes
    void stop() { last_ = 0; }

    // Whether there has to be a new picture now
    bool advance(int64_t nanoseconds);
    // Whether the game still has to take a step before that picture
    bool takeStep();
    // How far things are on their way to where the last step left them, from 0 to 1
    float progress() const;

private:
    // Time is counted in parts of a step. 60, 80, 90, 120, 144 and 240 pictures each second are all a whole number of these apart.
    static constexpr double STEP = 12;

    double nanosecondsPerPart_;
    int limit_ = 60;
    int64_t last_ = 0;
    // Since the last picture, and since the start of the step being shown
    double waited_ = 0, position_ = STEP;
};

}  // namespace engine
