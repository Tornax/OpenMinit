#include "input/keyboard.h"

#include <algorithm>

namespace engine {

void Keyboard::press(int key) {
    if (isKey(key)) {
        down_[key] = true;
        pressed_[key] = true;
        lastKey = key;
    }
}

void Keyboard::release(int key) {
    if (isKey(key)) {
        down_[key] = false;
        released_[key] = true;
    }
}

void Keyboard::endStep() {
    pressed_.fill(false);
    released_.fill(false);
}

bool Keyboard::check(const Keys& keys, int key) {
    if (key == ANY_KEY || key == NO_KEY) {
        bool any = std::find(keys.begin() + ANY_KEY + 1, keys.end(), true) != keys.end();
        return any == (key == ANY_KEY);
    }
    return isKey(key) && keys[key];
}

}  // namespace engine
