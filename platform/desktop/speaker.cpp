#include "speaker.h"

#include <algorithm>
#include <array>

#include "core/fatal.h"

namespace desktop {

using engine::Sample;

static void SDLCALL play(void* mixer, SDL_AudioStream* stream, int needed, int) {
    std::array<Sample, 512> samples;
    for (int left = needed; left > 0;) {
        size_t count = std::min(samples.size(), (static_cast<size_t>(left) + sizeof(Sample) - 1) / sizeof(Sample));
        static_cast<engine::Mixer*>(mixer)->mix({samples.data(), count});
        int bytes = static_cast<int>(count * sizeof(Sample));
        SDL_PutAudioStreamData(stream, samples.data(), bytes);
        left -= bytes;
    }
}

Speaker::Speaker(engine::Mixer& mixer) {
    SDL_AudioSpec format{SDL_AUDIO_F32, sizeof(Sample) / sizeof(float), engine::SAMPLE_RATE};
    stream_ = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &format, play, &mixer);
    if (stream_ == nullptr || !SDL_ResumeAudioStreamDevice(stream_)) {
        engine::log("there is no sound, %s", SDL_GetError());
    }
}

Speaker::~Speaker() { SDL_DestroyAudioStream(stream_); }

}  // namespace desktop
