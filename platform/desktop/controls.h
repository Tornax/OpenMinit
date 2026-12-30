// What the player does with the keyboard and the gamepads, on its way to the game
#pragma once

#include <SDL3/SDL.h>

#include <array>
#include <bitset>

#include "game/game.h"
#include "input/input_queue.h"

namespace desktop {

class Controls {
public:
    explicit Controls(engine::Game& game) : game_(game) {}
    ~Controls();
    Controls(const Controls&) = delete;
    Controls& operator=(const Controls&) = delete;

    void take(const SDL_Event& event);
    // To be done before each step
    void give() { queue_.give(game_.keyboard, game_.gamepads); }

private:
    static constexpr int TRIGGERS = 2;

    struct Pad {
        SDL_Gamepad* device = nullptr;
        std::array<bool, TRIGGERS> triggers{};
    };

    int placeOf(SDL_JoystickID id) const;
    void connect(SDL_JoystickID id);
    void disconnect(SDL_JoystickID id);
    void moveAxis(const SDL_GamepadAxisEvent& event);
    void releaseKeys();

    engine::Game& game_;
    engine::InputQueue queue_;
    std::array<Pad, engine::Gamepads::COUNT> pads_{};
    std::bitset<engine::Keyboard::KEYS> held_;
};

}  // namespace desktop
