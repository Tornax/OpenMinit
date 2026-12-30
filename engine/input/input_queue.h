// Keys and buttons on their way to the game, which only looks at them once each step
#pragma once

#include <vector>

#include "input/gamepads.h"
#include "input/keyboard.h"

namespace engine {

struct Input {
    enum Kind { Key, Button, Axis } kind;
    int gamepad;
    int code;
    bool down;
    float value;

    bool isSameButton(const Input& other) const { return kind == other.kind && gamepad == other.gamepad && code == other.code; }
};

class InputQueue {
public:
    void key(int code, bool down) { waiting_.push_back({Input::Key, 0, code, down, 0}); }
    void button(int gamepad, int code, bool down) { waiting_.push_back({Input::Button, gamepad, code, down, 0}); }
    void axis(int gamepad, int code, float value) { waiting_.push_back({Input::Axis, gamepad, code, false, value}); }

    // To be done before each step. What is pressed and released within a step is released in the next one, otherwise the game would not see it.
    void give(Keyboard& keyboard, Gamepads& gamepads);

private:
    std::vector<Input> waiting_;
};

}  // namespace engine
