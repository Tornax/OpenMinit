#include "controls.h"

#include "keys.h"

namespace desktop {

constexpr int NOWHERE = -1, FIRST_TRIGGER = 6;
constexpr float FARTHEST = 32767;
// The first is how far a trigger has to go to count as pressed, and the second to be released
constexpr float PRESSED = 0.5f, RELEASED = 0.3f;

Controls::~Controls() {
    for (Pad& pad : pads_) {
        SDL_CloseGamepad(pad.device);
    }
}

int Controls::placeOf(SDL_JoystickID id) const {
    for (size_t i = 0; i < pads_.size(); i++) {
        if (pads_[i].device != nullptr && SDL_GetGamepadID(pads_[i].device) == id) {
            return static_cast<int>(i);
        }
    }
    return NOWHERE;
}

void Controls::connect(SDL_JoystickID id) {
    if (placeOf(id) != NOWHERE) {
        return;
    }
    for (size_t i = 0; i < pads_.size(); i++) {
        if (pads_[i].device == nullptr) {
            pads_[i] = {SDL_OpenGamepad(id), {}};
            if (pads_[i].device != nullptr) {
                engine::Gamepad& gamepad = *game_.gamepads.device(static_cast<int>(i));
                const char* name = SDL_GetGamepadName(pads_[i].device);
                gamepad = {};
                gamepad.connected = true;
                gamepad.name = name != nullptr ? name : "Gamepad";
            }
            return;
        }
    }
}

void Controls::disconnect(SDL_JoystickID id) {
    int place = placeOf(id);
    if (place != NOWHERE) {
        SDL_CloseGamepad(pads_[static_cast<size_t>(place)].device);
        pads_[static_cast<size_t>(place)] = {};
        *game_.gamepads.device(place) = {};
    }
}

void Controls::moveAxis(const SDL_GamepadAxisEvent& event) {
    int place = placeOf(event.which);
    if (place == NOWHERE) {
        return;
    }
    float value = static_cast<float>(event.value) / FARTHEST;
    int trigger = event.axis - SDL_GAMEPAD_AXIS_LEFT_TRIGGER;
    if (trigger >= 0 && trigger < TRIGGERS) {
        bool& down = pads_[static_cast<size_t>(place)].triggers[static_cast<size_t>(trigger)];
        if (down ? value < RELEASED : value > PRESSED) {
            down = !down;
            queue_.button(place, FIRST_TRIGGER + trigger, down);
        }
    } else {
        queue_.axis(place, stickOf(event.axis), value);
    }
}

void Controls::releaseKeys() {
    for (int key = 0; key < engine::Keyboard::KEYS; key++) {
        if (held_[static_cast<size_t>(key)]) {
            queue_.key(key, false);
        }
    }
    held_.reset();
}

void Controls::take(const SDL_Event& event) {
    switch (event.type) {
        case SDL_EVENT_KEY_DOWN:
        case SDL_EVENT_KEY_UP:
            if (int key = keyOf(event.key); key != NOT_A_KEY && held_[static_cast<size_t>(key)] != event.key.down) {
                held_[static_cast<size_t>(key)] = event.key.down;
                queue_.key(key, event.key.down);
            }
            break;
        // The system no longer says when a key is released
        case SDL_EVENT_WINDOW_FOCUS_LOST: releaseKeys(); break;
        case SDL_EVENT_GAMEPAD_ADDED: connect(event.gdevice.which); break;
        case SDL_EVENT_GAMEPAD_REMOVED: disconnect(event.gdevice.which); break;
        case SDL_EVENT_GAMEPAD_AXIS_MOTION: moveAxis(event.gaxis); break;
        case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
        case SDL_EVENT_GAMEPAD_BUTTON_UP:
            if (int place = placeOf(event.gbutton.which); place != NOWHERE) {
                queue_.button(place, buttonOf(event.gbutton.button), event.gbutton.down);
            }
            break;
        default: break;
    }
}

}  // namespace desktop
