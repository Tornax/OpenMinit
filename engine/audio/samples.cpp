#include "audio/samples.h"

#include <algorithm>
#include <cstring>
#include <string_view>

#define STB_VORBIS_HEADER_ONLY
#include "stb_vorbis.c"

#include "core/fatal.h"
#include "storage/disk.h"

namespace engine {

namespace {

template <class T>
T numberAt(const uint8_t* bytes) {
    T number;
    std::memcpy(&number, bytes, sizeof(number));
    return number;
}

// One channel of 16 bits
class Wave : public Samples {
public:
    explicit Wave(std::span<const uint8_t> file) {
        constexpr size_t HEADER = 12, CHUNK_HEADER = 8;
        constexpr uint16_t PLAIN = 1, CHANNELS = 1, BITS = 16;
        for (size_t at = HEADER; at + CHUNK_HEADER <= file.size();) {
            std::string_view name(reinterpret_cast<const char*>(&file[at]), 4);
            size_t size = std::min<size_t>(numberAt<uint32_t>(&file[at + 4]), file.size() - at - CHUNK_HEADER);
            const uint8_t* content = &file[at] + CHUNK_HEADER;
            if (name == "fmt " && (numberAt<uint16_t>(content) != PLAIN || numberAt<uint16_t>(content + 2) != CHANNELS ||
                                   numberAt<uint32_t>(content + 4) != SAMPLE_RATE || numberAt<uint16_t>(content + 14) != BITS)) {
                fatal("a sound is not in the format of the others");
            }
            if (name == "data") {
                samples_ = content;
                length_ = static_cast<int64_t>(size / sizeof(int16_t));
            }
            // Chunks start at even places
            at += CHUNK_HEADER + size + size % 2;
        }
    }

    void seek(int64_t place) override { at_ = std::clamp<int64_t>(place, 0, length_); }

    size_t read(std::span<Sample> samples) override {
        constexpr float LOUDEST = 32768;
        size_t count = std::min(samples.size(), static_cast<size_t>(length_ - at_));
        for (size_t i = 0; i < count; i++) {
            float level = numberAt<int16_t>(samples_ + (at_ + i) * sizeof(int16_t)) / LOUDEST;
            samples[i] = {level, level};
        }
        at_ += static_cast<int64_t>(count);
        return count;
    }

private:
    const uint8_t* samples_ = nullptr;
    int64_t at_ = 0;
};

class Vorbis : public Samples {
public:
    explicit Vorbis(const std::string& path) : file_(path) {
        std::span<const uint8_t> bytes = file_.bytes();
        if (bytes.empty()) {
            return;
        }
        stream_ = stb_vorbis_open_memory(bytes.data(), static_cast<int>(bytes.size()), nullptr, nullptr);
        if (stream_ == nullptr) {
            return;
        }
        stb_vorbis_info info = stb_vorbis_get_info(stream_);
        channels_ = info.channels;
        if (info.sample_rate != SAMPLE_RATE || channels_ > MOST_CHANNELS) {
            fatal("%s is not in the format of the other sounds", path.c_str());
        }
        length_ = stb_vorbis_stream_length_in_samples(stream_);
    }

    ~Vorbis() override { stb_vorbis_close(stream_); }

    Vorbis(const Vorbis&) = delete;
    Vorbis& operator=(const Vorbis&) = delete;

    bool isOpen() const { return stream_ != nullptr; }

    void seek(int64_t place) override {
        at_ = std::clamp<int64_t>(place, 0, length_);
        if (at_ == 0) {
            stb_vorbis_seek_start(stream_);
        } else {
            stb_vorbis_seek(stream_, static_cast<unsigned>(at_));
        }
    }

    size_t read(std::span<Sample> samples) override {
        float* values = &samples.data()->left;
        int count = stb_vorbis_get_samples_float_interleaved(stream_, channels_, values, static_cast<int>(samples.size()) * channels_);
        // A single channel only fills half, so it is spread from the end
        for (int i = channels_ == 1 ? count : 0; i-- > 0;) {
            float level = values[i];
            samples[i] = {level, level};
        }
        at_ += count;
        // Some files end a little before they say
        if (count == 0) {
            length_ = at_;
        }
        return static_cast<size_t>(count);
    }

private:
    static constexpr int MOST_CHANNELS = 2;

    disk::MappedFile file_;
    int64_t at_ = 0;
    stb_vorbis* stream_ = nullptr;
    int channels_ = 0;
};

}  // namespace

std::unique_ptr<Samples> openWave(std::span<const uint8_t> file) { return std::make_unique<Wave>(file); }

std::unique_ptr<Samples> openVorbis(const std::string& path) {
    auto samples = std::make_unique<Vorbis>(path);
    if (!samples->isOpen()) {
        log("cannot play %s", path.c_str());
        return nullptr;
    }
    return samples;
}

}  // namespace engine
