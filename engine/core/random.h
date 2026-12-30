// Random numbers of GameMaker, the WELL512 generator
#pragma once

#include <array>
#include <cstdint>

namespace engine {

class Random {
public:
    explicit Random(uint32_t seed) { reseed(seed); }

    void reseed(uint32_t seed);
    uint32_t next();
    // Number from 0 to limit
    double upTo(double limit) { return next() / static_cast<double>(UINT32_MAX) * limit; }

    int index() const { return index_; }
    const std::array<uint32_t, 16>& state() const { return state_; }

private:
    std::array<uint32_t, 16> state_;
    int index_;
};

}  // namespace engine
