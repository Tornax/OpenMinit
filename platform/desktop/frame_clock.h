// Says when each picture is shown
#pragma once

#include <cstdint>

namespace desktop {

class FrameClock {
public:
    void setRate(double picturesPerSecond) { interval_ = static_cast<int64_t>(1e9 / picturesPerSecond); }

    // To be asked right after showing a picture. It waits when the screen did not, and gives the time of the next one in nanoseconds.
    int64_t next();

private:
    int64_t interval_ = 1000000000 / 60;
    int64_t last_ = 0;
};

}  // namespace desktop
