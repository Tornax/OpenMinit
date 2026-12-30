#include "input/gamepads.h"

#include <cmath>

namespace engine {

// GameMaker numbers its buttons from the first face button, and its axes right after them
constexpr int FIRST_BUTTON = 32769, FIRST_AXIS = 32785;

void Gamepad::press(int button) { down[button] = true; }

void Gamepad::release(int button) {
    released[button] = released[button] || down[button];
    down[button] = false;
}

void Gamepads::endStep() {
    for (Gamepad& device : devices_) {
        device.released.fill(false);
    }
}

Gamepad* Gamepads::find(int index) {
    Gamepad* found = device(index);
    return found != nullptr && found->connected ? found : nullptr;
}

void Gamepads::announceAgain() {
    for (Gamepad& device : devices_) {
        device.announced = false;
    }
}

std::string Gamepads::nameOf(int index) {
    const Gamepad* found = find(index);
    return found != nullptr ? found->name : "";
}

bool Gamepads::isDown(int index, int button) {
    const Gamepad* found = find(index);
    int place = button - FIRST_BUTTON;
    return found != nullptr && place >= 0 && place < Gamepad::BUTTONS && found->down[place];
}

bool Gamepads::isReleased(int index, int button) {
    const Gamepad* found = find(index);
    int place = button - FIRST_BUTTON;
    return found != nullptr && place >= 0 && place < Gamepad::BUTTONS && found->released[place];
}

double Gamepads::axis(int index, int axis) {
    const Gamepad* found = find(index);
    int place = axis - FIRST_AXIS;
    if (found == nullptr || place < 0 || place >= Gamepad::AXES) {
        return 0;
    }
    float value = found->axes[place], magnitude = std::fabs(value);
    if (magnitude < Gamepad::DEAD_ZONE) {
        return 0;
    }
    return std::copysign((magnitude - Gamepad::DEAD_ZONE) / (1.0f - Gamepad::DEAD_ZONE), value);
}

}  // namespace engine
