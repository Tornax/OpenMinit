// Sounds as they are stored, read little by little
#pragma once

#include <cstdint>
#include <memory>
#include <span>
#include <string>

namespace engine {

// Every sound of the game has this many samples per second
constexpr int SAMPLE_RATE = 44100;

// What both speakers play at one moment
struct Sample {
    float left = 0, right = 0;
};

class Samples {
public:
    virtual ~Samples() = default;

    int64_t length() const { return length_; }
    virtual void seek(int64_t place) = 0;
    // Fills as much as there is left and returns how much that was
    virtual size_t read(std::span<Sample> samples) = 0;

protected:
    int64_t length_ = 0;
};

// Sound inside data.win, as a WAV file. The bytes have to outlive it.
std::unique_ptr<Samples> openWave(std::span<const uint8_t> file);
// OGG file, or null if it cannot be read
std::unique_ptr<Samples> openVorbis(const std::string& path);

}  // namespace engine
