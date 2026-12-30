// Gamepads and the state of their buttons and sticks
#pragma once

#include <array>
#include <string>

namespace engine {

struct Gamepad {
    static constexpr int BUTTONS = 16, AXES = 4;
    // Sticks closer to their center than this count as untouched
    static constexpr float DEAD_ZONE = 0.15f;

    void press(int button);
    void release(int button);

    bool connected = false;
    std::string name;
    std::array<bool, BUTTONS> down{}, released{};
    std::array<float, AXES> axes{};

    // Whether the game was already told about the current connection
    bool announced = false;
};

class Gamepads {
public:
    static constexpr int COUNT = 16;

    Gamepad* device(int index) { return index >= 0 && index < COUNT ? &devices_[index] : nullptr; }
    void endStep();
    // The game will be told about every gamepad once more
    void announceAgain();

    bool isConnected(int device) { return find(device) != nullptr; }
    std::string nameOf(int device);
    // Buttons and axes go by their GameMaker constants
    bool isDown(int device, int button);
    bool isReleased(int device, int button);
    double axis(int device, int axis);

private:
    // Null when it is not connected
    Gamepad* find(int device);

    std::array<Gamepad, COUNT> devices_;
};

}  // namespace engine
