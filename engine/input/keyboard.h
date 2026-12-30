// Keys held, pressed and released since the last step
#pragma once

#include <array>

namespace engine {

class Keyboard {
public:
    static constexpr int KEYS = 256;
    // These two stand for the state of all the others
    static constexpr int NO_KEY = 0, ANY_KEY = 1;

    void press(int key);
    void release(int key);
    // Forgets what happened in the last step
    void endStep();

    bool isDown(int key) const { return check(down_, key); }
    bool isPressed(int key) const { return check(pressed_, key); }
    bool isReleased(int key) const { return check(released_, key); }

    int lastKey = NO_KEY;

private:
    using Keys = std::array<bool, KEYS>;

    static bool isKey(int key) { return key >= 0 && key < KEYS; }
    static bool check(const Keys& keys, int key);

    Keys down_{}, pressed_{}, released_{};
};

}  // namespace engine
