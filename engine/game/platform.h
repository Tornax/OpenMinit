// What the engine needs from the device it runs on
#pragma once

#include <cstdint>

namespace engine {

class Platform {
public:
    virtual ~Platform() = default;

    // Clock that only goes forward, to measure time
    virtual int64_t nanoseconds() = 0;
    // Date, as seconds since 1970
    virtual int64_t date() = 0;

    // The window. One that cannot change always fills the screen, as on a phone.
    struct Place {
        int x, y;
    };
    virtual bool isFullscreen() { return true; }
    virtual bool hasFocus() { return true; }
    virtual Place windowPlace() { return {0, 0}; }
    virtual void setFullscreen(bool) {}
    virtual void setWindowSize(int /*width*/, int /*height*/) {}
    virtual void setWindowPlace(Place) {}
};

}  // namespace engine
