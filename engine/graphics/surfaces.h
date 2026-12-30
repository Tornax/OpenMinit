// Pictures the game draws on
#pragma once

#include "core/slots.h"
#include "graphics/device.h"
#include "graphics/recording.h"

namespace engine {

struct Surface {
    int width, height;
    Texture canvas;
};

class Surfaces {
public:
    // The one where the room is drawn, which always exists
    static constexpr int APPLICATION = 0;

    Surfaces(Device& device, Recording& recording, int width, int height) : device_(device), recording_(recording) { create(width, height); }
    ~Surfaces() {
        all_.forEach([&](const Surface& surface) { device_.destroyTexture(surface.canvas); });
    }
    Surfaces(const Surfaces&) = delete;
    Surfaces& operator=(const Surfaces&) = delete;

    int create(int width, int height) { return all_.add({width, height, device_.createCanvas(width, height)}); }
    const Surface* find(int id) const { return all_.find(id); }
    const Surface& application() const { return *find(APPLICATION); }

    void remove(int id) {
        const Surface* surface = find(id);
        if (surface != nullptr && id != APPLICATION) {
            recording_.discard(surface->canvas);
            all_.remove(id);
        }
    }

    // Those the game made. Their numbers are not used again.
    void removeAll() {
        all_.forEachId([&](int id) { remove(id); });
    }

private:
    Device& device_;
    Recording& recording_;
    Slots<Surface, SlotReuse::Never> all_;
};

}  // namespace engine
