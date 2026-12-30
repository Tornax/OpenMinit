// Keyboard and gamepads
#include "functions/functions.h"

namespace engine {

FunctionList inputFunctions() {
    static const FunctionList list = {
        {"keyboard_check", bind<[](Game& game, int key) { return game.keyboard.isDown(key); }>},
        {"keyboard_check_pressed", bind<[](Game& game, int key) { return game.keyboard.isPressed(key); }>},
        {"keyboard_check_released", bind<[](Game& game, int key) { return game.keyboard.isReleased(key); }>},
        {"gamepad_is_connected", bind<[](Game& game, int device) { return game.gamepads.isConnected(device); }>},
        {"gamepad_get_description", bind<[](Game& game, int device) { return game.gamepads.nameOf(device); }>},
        {"gamepad_button_check", bind<[](Game& game, int device, int button) { return game.gamepads.isDown(device, button); }>},
        {"gamepad_button_check_released", bind<[](Game& game, int device, int button) { return game.gamepads.isReleased(device, button); }>},
        {"gamepad_axis_value", bind<[](Game& game, int device, int axis) { return game.gamepads.axis(device, axis); }>},
        {"gamepad_set_colour", doNothing},
        {"virtual_key_add", doNothing},
    };
    return list;
}

}  // namespace engine
