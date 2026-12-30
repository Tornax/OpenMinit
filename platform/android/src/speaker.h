// Sound output of Android
#pragma once

#include <aaudio/AAudio.h>

#include <atomic>

#include "audio/mixer.h"

namespace engine {

class Speaker {
public:
    // The mixer has to outlive it
    explicit Speaker(Mixer& mixer) : mixer_(mixer) {}
    ~Speaker() { close(); }
    Speaker(const Speaker&) = delete;
    Speaker& operator=(const Speaker&) = delete;

    // To be called once in a while. Opens it again when the sound has to go somewhere else, such as headphones.
    void keepOpen(int64_t nanoseconds);
    // Everything stays where it was until it opens again
    void close();

private:
    void open();

    Mixer& mixer_;
    AAudioStream* stream_ = nullptr;
    std::atomic<bool> lost_ = false;
    int64_t lastAttempt_ = 0;
};

}  // namespace engine
