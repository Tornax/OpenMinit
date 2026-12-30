// Every sound being played, with the volumes and pitches the game gives them, and all of them together as one
#pragma once

#include <array>
#include <memory>
#include <mutex>
#include <span>
#include <string>
#include <vector>

#include "audio/samples.h"
#include "data/game_data.h"

namespace engine {

// Volume that can take some time to get to another
class Volume {
public:
    explicit Volume(float level) : from_(level), to_(level) {}

    float now() const { return left_ > 0 ? to_ + (from_ - to_) * static_cast<float>(left_) / static_cast<float>(total_) : to_; }
    void change(float level, int64_t samples) {
        from_ = now();
        to_ = level;
        total_ = left_ = samples;
    }
    void advance(int64_t samples) { left_ = left_ > samples ? left_ - samples : 0; }

private:
    float from_, to_;
    int64_t total_ = 0, left_ = 0;
};

// The game talks to it from its thread, and the device takes the sound from another.
//
// The game gives most orders either to a sound or to one of the times it was played, which have numbers of their own.
// What it changes of a sound stays for the next times it is played, and multiplies what each of those has.
class Mixer {
public:
    Mixer(const GameData& data, std::string folder);

    // Number of this time the sound is played, or -1 if it cannot be
    int play(int sound, double priority, bool loops);
    // Lets out what was played since the last time, once the game has finished giving orders about it
    void startNew();
    void stop(int target);
    void stopAll();
    void pause(int target);
    void resume(int target);

    bool exists(int target);
    // Also while it is paused
    bool isPlaying(int target);
    // In seconds
    double length(int target);
    double position(int target);
    void setPosition(int target, double seconds);
    void setPitch(int target, double pitch);
    void setVolume(int target, double volume, int milliseconds);
    void setMasterVolume(double volume);

    // Gives the next sound to come out of the speakers
    void mix(std::span<Sample> output);

private:
    struct Sound {
        Volume volume;
        double pitch = 1;
        // Where it begins, in seconds
        double start = 0;
        int64_t length = UNKNOWN;
    };

    struct Voice {
        int id, sound;
        double priority;
        bool loops;
        std::unique_ptr<Samples> samples;
        Volume volume{1};
        double pitch = 1;
        bool waiting = true, paused = false, ended = false;

        // Samples already read, and how many of them were used
        std::array<Sample, 512> read;
        size_t readCount = 0, usedCount = 0;
        // Place in the sound, between two of its samples
        int64_t at = 0;
        double fraction = 0;
        Sample current, next;
        // Volume at the end of the last part that was mixed, or below 0 before the first
        float level = -1;

        void moveTo(int64_t place);
        void advance();
        Sample take();
    };

    static constexpr int64_t UNKNOWN = -1;
    // The numbers of what is played start here, far from those of the sounds
    static constexpr int FIRST_VOICE = 200000;
    static constexpr size_t MOST_VOICES = 128;

    Sound* findSound(int target) { return target >= 0 && target < static_cast<int>(sounds_.size()) ? &sounds_[target] : nullptr; }
    Voice* findVoice(int target);
    // Runs visit(Voice&) for a time a sound is played, or for all those of a sound
    template <class Visit>
    void forEachVoice(int target, Visit visit);
    std::unique_ptr<Samples> open(int sound) const;
    int64_t lengthOf(int sound);
    bool makeRoom(double priority);
    void mixVoice(Voice& voice, std::span<Sample> output);

    const GameData& data_;
    const std::string folder_;
    std::mutex mutex_;
    std::vector<Sound> sounds_;
    std::vector<std::unique_ptr<Voice>> voices_;
    int nextVoice_ = FIRST_VOICE;
    float masterVolume_ = 1;
};

}  // namespace engine
