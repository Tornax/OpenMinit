// Names that GameMaker gives to the keys of a computer and the buttons of a gamepad
#pragma once

#include <SDL3/SDL.h>

namespace desktop {

constexpr int NOT_A_KEY = -1;

// The number Windows gives to the key, or NOT_A_KEY
int keyOf(const SDL_KeyboardEvent& event);
// Place of the button or stick in engine::Gamepad, or -1
int buttonOf(int button);
int stickOf(int axis);

}  // namespace desktop
