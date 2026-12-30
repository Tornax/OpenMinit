// Takes the sound of the game to the speakers
#pragma once

#include <SDL3/SDL.h>

#include "audio/mixer.h"

namespace desktop {

class Speaker {
public:
    explicit Speaker(engine::Mixer& mixer);
    ~Speaker();
    Speaker(const Speaker&) = delete;
    Speaker& operator=(const Speaker&) = delete;

private:
    SDL_AudioStream* stream_;
};

}  // namespace desktop
