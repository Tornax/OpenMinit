// Pictures with few colors, which take one byte for each pixel instead of four
#pragma once

#include <cstdint>
#include <span>
#include <vector>

namespace engine {

struct IndexedImage {
    static constexpr int COLORS = 256;

    int width = 0, height = 0;
    std::vector<uint8_t> pixels;    // place of each one in the palette
    std::vector<uint32_t> palette;  // red in the lowest byte and alpha in the highest
};

// Reads a PNG with alpha, the only kind GameMaker writes
IndexedImage decodePng(std::span<const uint8_t> file);

}  // namespace engine
