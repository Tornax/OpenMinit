#include "audio/mixer.h"

#include <algorithm>
#include <cmath>

namespace engine {

static int64_t samplesIn(double seconds) { return static_cast<int64_t>(seconds * SAMPLE_RATE); }
static double secondsOf(int64_t samples) { return static_cast<double>(samples) / SAMPLE_RATE; }

Mixer::Mixer(const GameData& data, std::string folder) : data_(data), folder_(std::move(folder)) {
    for (const SoundAsset& sound : data.sounds) {
        sounds_.push_back({Volume(sound.volume)});
    }
}

// ===[ Finding ]===

Mixer::Voice* Mixer::findVoice(int target) {
    auto found = std::find_if(voices_.begin(), voices_.end(), [&](const auto& voice) { return voice->id == target; });
    return found != voices_.end() ? found->get() : nullptr;
}

template <class Visit>
void Mixer::forEachVoice(int target, Visit visit) {
    for (const auto& voice : voices_) {
        if ((target >= FIRST_VOICE ? voice->id : voice->sound) == target) {
            visit(*voice);
        }
    }
}

std::unique_ptr<Samples> Mixer::open(int sound) const {
    const SoundAsset& asset = data_.sounds[sound];
    return asset.wave.empty() ? openVorbis(folder_ + std::string(asset.file)) : openWave(asset.wave);
}

int64_t Mixer::lengthOf(int sound) {
    int64_t& length = sounds_[sound].length;
    if (length == UNKNOWN) {
        std::unique_ptr<Samples> samples = open(sound);
        length = samples != nullptr ? samples->length() : 0;
    }
    return length;
}

// ===[ What the game asks for ]===

int Mixer::play(int sound, double priority, bool loops) {
    if (findSound(sound) == nullptr) {
        return -1;
    }
    std::unique_ptr<Samples> samples = open(sound);
    if (samples == nullptr) {
        return -1;
    }
    auto voice = std::make_unique<Voice>();
    voice->id = nextVoice_++;
    voice->sound = sound;
    voice->priority = priority;
    voice->loops = loops;
    voice->samples = std::move(samples);
    voice->moveTo(samplesIn(sounds_[sound].start));
    std::lock_guard lock(mutex_);
    if (!makeRoom(priority)) {
        return -1;
    }
    voices_.push_back(std::move(voice));
    return voices_.back()->id;
}

void Mixer::startNew() {
    std::lock_guard lock(mutex_);
    for (const auto& voice : voices_) {
        voice->waiting = false;
    }
}

// With too many sounds the least important one gives way, if it is less important than the new one
bool Mixer::makeRoom(double priority) {
    if (voices_.size() < MOST_VOICES) {
        return true;
    }
    auto least = std::min_element(voices_.begin(), voices_.end(), [](const auto& a, const auto& b) { return a->priority < b->priority; });
    if ((*least)->priority >= priority) {
        return false;
    }
    voices_.erase(least);
    return true;
}

void Mixer::stop(int target) {
    std::lock_guard lock(mutex_);
    std::erase_if(voices_, [&](const auto& voice) { return (target >= FIRST_VOICE ? voice->id : voice->sound) == target; });
}

void Mixer::stopAll() {
    std::lock_guard lock(mutex_);
    voices_.clear();
}

void Mixer::pause(int target) {
    std::lock_guard lock(mutex_);
    forEachVoice(target, [](Voice& voice) { voice.paused = true; });
}

void Mixer::resume(int target) {
    std::lock_guard lock(mutex_);
    forEachVoice(target, [](Voice& voice) { voice.paused = false; });
}

bool Mixer::exists(int target) {
    std::lock_guard lock(mutex_);
    return findSound(target) != nullptr || findVoice(target) != nullptr;
}

bool Mixer::isPlaying(int target) {
    std::lock_guard lock(mutex_);
    bool found = false;
    forEachVoice(target, [&](Voice&) { found = true; });
    return found;
}

double Mixer::length(int target) {
    int sound = target;
    {
        std::lock_guard lock(mutex_);
        if (const Voice* voice = findVoice(target)) {
            sound = voice->sound;
        }
    }
    return findSound(sound) != nullptr ? secondsOf(lengthOf(sound)) : -1;
}

double Mixer::position(int target) {
    std::lock_guard lock(mutex_);
    if (const Voice* voice = findVoice(target)) {
        return secondsOf(voice->at) + voice->fraction / SAMPLE_RATE;
    }
    const Sound* sound = findSound(target);
    return sound != nullptr ? sound->start : 0;
}

// For a sound it only counts for the next times it is played
void Mixer::setPosition(int target, double seconds) {
    std::lock_guard lock(mutex_);
    seconds = std::max(seconds, 0.0);
    if (Voice* voice = findVoice(target)) {
        voice->moveTo(std::min(samplesIn(seconds), voice->samples->length()));
    } else if (Sound* sound = findSound(target); sound != nullptr && seconds < secondsOf(lengthOf(target))) {
        sound->start = seconds;
    }
}

void Mixer::setPitch(int target, double pitch) {
    std::lock_guard lock(mutex_);
    if (Voice* voice = findVoice(target)) {
        voice->pitch = pitch;
    } else if (Sound* sound = findSound(target)) {
        sound->pitch = pitch;
    }
}

void Mixer::setVolume(int target, double volume, int milliseconds) {
    std::lock_guard lock(mutex_);
    float level = static_cast<float>(std::max(volume, 0.0));
    int64_t samples = samplesIn(std::max(milliseconds, 0) / 1000.0);
    if (Voice* voice = findVoice(target)) {
        voice->volume.change(level, samples);
    } else if (Sound* sound = findSound(target)) {
        sound->volume.change(level, samples);
    }
}

void Mixer::setMasterVolume(double volume) {
    std::lock_guard lock(mutex_);
    masterVolume_ = static_cast<float>(volume);
}

// ===[ Mixing ]===

void Mixer::Voice::moveTo(int64_t place) {
    if (loops && place >= samples->length()) {
        place = 0;
    }
    samples->seek(place);
    readCount = usedCount = 0;
    at = place;
    fraction = 0;
    ended = place >= samples->length() && !loops;
    current = take();
    next = take();
}

// Next stored sample, or silence after the last one
Sample Mixer::Voice::take() {
    if (usedCount == readCount) {
        usedCount = 0;
        readCount = samples->read(read);
        if (readCount == 0 && loops) {
            samples->seek(0);
            readCount = samples->read(read);
        }
        if (readCount == 0) {
            return {};
        }
    }
    return read[usedCount++];
}

void Mixer::Voice::advance() {
    current = next;
    next = take();
    if (++at >= samples->length()) {
        at = 0;
        ended = !loops;
    }
}

void Mixer::mixVoice(Voice& voice, std::span<Sample> output) {
    constexpr double SLOWEST = 1.0 / 256, FASTEST = 256;
    const Sound& sound = sounds_[voice.sound];
    double speed = std::clamp(voice.pitch * sound.pitch, SLOWEST, FASTEST);
    float target = voice.volume.now() * sound.volume.now() * masterVolume_;
    float level = voice.level < 0 ? target : voice.level;
    // Goes little by little to the new volume, since a jump makes a click
    float change = (target - level) / static_cast<float>(output.size());
    for (Sample& out : output) {
        float mixed = static_cast<float>(voice.fraction);
        out.left += (voice.current.left + (voice.next.left - voice.current.left) * mixed) * level;
        out.right += (voice.current.right + (voice.next.right - voice.current.right) * mixed) * level;
        level += change;
        voice.fraction += speed;
        while (voice.fraction >= 1 && !voice.ended) {
            voice.fraction -= 1;
            voice.advance();
        }
        if (voice.ended) {
            break;
        }
    }
    voice.level = target;
}

void Mixer::mix(std::span<Sample> output) {
    std::fill(output.begin(), output.end(), Sample{});
    std::lock_guard lock(mutex_);
    int64_t samples = static_cast<int64_t>(output.size());
    for (Sound& sound : sounds_) {
        sound.volume.advance(samples);
    }
    for (const auto& voice : voices_) {
        voice->volume.advance(samples);
        if (!voice->waiting && !voice->paused && !voice->ended) {
            mixVoice(*voice, output);
        }
    }
    std::erase_if(voices_, [](const auto& voice) { return voice->ended; });
    for (Sample& sample : output) {
        sample.left = std::clamp(sample.left, -1.0f, 1.0f);
        sample.right = std::clamp(sample.right, -1.0f, 1.0f);
    }
}

}  // namespace engine
