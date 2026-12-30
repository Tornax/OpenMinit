#include "keys.h"

namespace desktop {

static int keyNamed(SDL_Keycode key) {
    if (key >= SDLK_A && key <= SDLK_Z) {
        return 'A' + static_cast<int>(key - SDLK_A);
    }
    if (key >= SDLK_0 && key <= SDLK_9) {
        return '0' + static_cast<int>(key - SDLK_0);
    }
    if (key >= SDLK_F1 && key <= SDLK_F12) {
        return 112 + static_cast<int>(key - SDLK_F1);
    }
    if (key >= SDLK_KP_1 && key <= SDLK_KP_9) {
        return 97 + static_cast<int>(key - SDLK_KP_1);
    }
    switch (key) {
        case SDLK_BACKSPACE: return 8;
        case SDLK_TAB: return 9;
        case SDLK_RETURN:
        case SDLK_KP_ENTER: return 13;
        case SDLK_LSHIFT:
        case SDLK_RSHIFT: return 16;
        case SDLK_LCTRL:
        case SDLK_RCTRL: return 17;
        case SDLK_LALT:
        case SDLK_RALT: return 18;
        case SDLK_ESCAPE: return 27;
        case SDLK_SPACE: return 32;
        case SDLK_PAGEUP: return 33;
        case SDLK_PAGEDOWN: return 34;
        case SDLK_END: return 35;
        case SDLK_HOME: return 36;
        case SDLK_LEFT: return 37;
        case SDLK_UP: return 38;
        case SDLK_RIGHT: return 39;
        case SDLK_DOWN: return 40;
        case SDLK_INSERT: return 45;
        case SDLK_DELETE: return 46;
        case SDLK_KP_0: return 96;
        case SDLK_KP_MULTIPLY: return 106;
        case SDLK_KP_PLUS: return 107;
        case SDLK_KP_MINUS: return 109;
        case SDLK_KP_PERIOD: return 110;
        case SDLK_KP_DIVIDE: return 111;
        case SDLK_SEMICOLON: return 186;
        case SDLK_EQUALS: return 187;
        case SDLK_COMMA: return 188;
        case SDLK_MINUS: return 189;
        case SDLK_PERIOD: return 190;
        case SDLK_SLASH: return 191;
        case SDLK_GRAVE: return 192;
        case SDLK_LEFTBRACKET: return 219;
        case SDLK_BACKSLASH: return 220;
        case SDLK_RIGHTBRACKET: return 221;
        case SDLK_APOSTROPHE: return 222;
        default: return NOT_A_KEY;
    }
}

int keyOf(const SDL_KeyboardEvent& event) {
    int key = keyNamed(event.key);
    bool isLetter = event.scancode >= SDL_SCANCODE_A && event.scancode <= SDL_SCANCODE_Z;
    // Keyboards of other alphabets have the letters of the game in the usual places
    return key == NOT_A_KEY && isLetter ? 'A' + static_cast<int>(event.scancode - SDL_SCANCODE_A) : key;
}

int buttonOf(int button) {
    switch (button) {
        case SDL_GAMEPAD_BUTTON_SOUTH: return 0;
        case SDL_GAMEPAD_BUTTON_EAST: return 1;
        case SDL_GAMEPAD_BUTTON_WEST: return 2;
        case SDL_GAMEPAD_BUTTON_NORTH: return 3;
        case SDL_GAMEPAD_BUTTON_LEFT_SHOULDER: return 4;
        case SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER: return 5;
        // 6 and 7 are the triggers
        case SDL_GAMEPAD_BUTTON_BACK: return 8;
        case SDL_GAMEPAD_BUTTON_START: return 9;
        case SDL_GAMEPAD_BUTTON_LEFT_STICK: return 10;
        case SDL_GAMEPAD_BUTTON_RIGHT_STICK: return 11;
        case SDL_GAMEPAD_BUTTON_DPAD_UP: return 12;
        case SDL_GAMEPAD_BUTTON_DPAD_DOWN: return 13;
        case SDL_GAMEPAD_BUTTON_DPAD_LEFT: return 14;
        case SDL_GAMEPAD_BUTTON_DPAD_RIGHT: return 15;
        default: return -1;
    }
}

int stickOf(int axis) {
    switch (axis) {
        case SDL_GAMEPAD_AXIS_LEFTX: return 0;
        case SDL_GAMEPAD_AXIS_LEFTY: return 1;
        case SDL_GAMEPAD_AXIS_RIGHTX: return 2;
        case SDL_GAMEPAD_AXIS_RIGHTY: return 3;
        default: return -1;
    }
}

}  // namespace desktop
