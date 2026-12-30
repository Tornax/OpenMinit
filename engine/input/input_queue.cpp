#include "input/input_queue.h"

#include <algorithm>

namespace engine {

static bool contains(const std::vector<Input>& inputs, const Input& button) {
    return std::any_of(inputs.begin(), inputs.end(), [&](const Input& input) { return input.isSameButton(button); });
}

static void give(const Input& input, Keyboard& keyboard, Gamepads& gamepads) {
    if (input.kind == Input::Key) {
        input.down ? keyboard.press(input.code) : keyboard.release(input.code);
        return;
    }
    Gamepad* gamepad = gamepads.device(input.gamepad);
    if (gamepad == nullptr || input.code < 0) {
        return;
    }
    if (input.kind == Input::Axis && input.code < Gamepad::AXES) {
        gamepad->axes[static_cast<size_t>(input.code)] = input.value;
    } else if (input.kind == Input::Button && input.code < Gamepad::BUTTONS) {
        input.down ? gamepad->press(input.code) : gamepad->release(input.code);
    }
}

void InputQueue::give(Keyboard& keyboard, Gamepads& gamepads) {
    std::vector<Input> later, pressed;
    for (const Input& input : waiting_) {
        bool isButton = input.kind != Input::Axis;
        if (isButton && (contains(later, input) || (!input.down && contains(pressed, input)))) {
            later.push_back(input);
            continue;
        }
        if (isButton && input.down) {
            pressed.push_back(input);
        }
        engine::give(input, keyboard, gamepads);
    }
    waiting_ = std::move(later);
}

}  // namespace engine
