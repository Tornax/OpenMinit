#include "graphics/indexed_image.h"

#include <zlib.h>

#include <cstdlib>
#include <cstring>

#include "core/fatal.h"

namespace engine {

namespace {

constexpr size_t BYTES_PER_PIXEL = 4, SIGNATURE_SIZE = 8, CHUNK_EXTRA = 12;
constexpr uint8_t COLOR_WITH_ALPHA = 6;

uint32_t bigEndian(const uint8_t* bytes) {
    return static_cast<uint32_t>(bytes[0]) << 24 | static_cast<uint32_t>(bytes[1]) << 16 | static_cast<uint32_t>(bytes[2]) << 8 | bytes[3];
}

// The compressed data of a PNG, which is cut into chunks
class Pixels {
public:
    explicit Pixels(std::span<const uint8_t> file) : file_(file) {
        if (inflateInit(&stream_) != Z_OK) {
            fatal("there is no memory to read a picture");
        }
    }
    ~Pixels() { inflateEnd(&stream_); }
    Pixels(const Pixels&) = delete;
    Pixels& operator=(const Pixels&) = delete;

    void read(uint8_t* to, size_t size) {
        stream_.next_out = to;
        stream_.avail_out = static_cast<uInt>(size);
        while (stream_.avail_out > 0) {
            if (stream_.avail_in == 0) {
                nextChunk();
            }
            int status = inflate(&stream_, Z_NO_FLUSH);
            if (status != Z_OK && !(status == Z_STREAM_END && stream_.avail_out == 0)) {
                fatal("a picture of data.win is damaged");
            }
        }
    }

private:
    void nextChunk() {
        while (at_ + CHUNK_EXTRA <= file_.size()) {
            const uint8_t* chunk = &file_[at_];
            size_t length = bigEndian(chunk);
            if (length > file_.size() - at_ - CHUNK_EXTRA) {
                break;
            }
            at_ += length + CHUNK_EXTRA;
            if (std::memcmp(chunk + 4, "IDAT", 4) == 0) {
                stream_.next_in = const_cast<uint8_t*>(chunk + 8);
                stream_.avail_in = static_cast<uInt>(length);
                return;
            }
        }
        fatal("a picture of data.win ends too soon");
    }

    std::span<const uint8_t> file_;
    size_t at_ = SIGNATURE_SIZE;
    z_stream stream_{};
};

uint8_t closest(int left, int above, int corner) {
    int guess = left + above - corner;
    int toLeft = std::abs(guess - left), toAbove = std::abs(guess - above), toCorner = std::abs(guess - corner);
    return static_cast<uint8_t>(toLeft <= toAbove && toLeft <= toCorner ? left : toAbove <= toCorner ? above : corner);
}

// Each row is stored as its difference with what is around it
void undoFilter(int filter, uint8_t* row, const uint8_t* above, size_t size) {
    constexpr size_t LEFT = BYTES_PER_PIXEL;
    auto undo = [&](auto expected) {
        for (size_t i = 0; i < size; i++) {
            int left = i >= LEFT ? row[i - LEFT] : 0, corner = i >= LEFT ? above[i - LEFT] : 0;
            row[i] = static_cast<uint8_t>(row[i] + expected(left, above[i], corner));
        }
    };
    switch (filter) {
        case 0: break;
        case 1: undo([](int left, int, int) { return left; }); break;
        case 2: undo([](int, int up, int) { return up; }); break;
        case 3: undo([](int left, int up, int) { return (left + up) / 2; }); break;
        case 4: undo(closest); break;
        default: fatal("a picture of data.win has an unknown filter, %d", filter);
    }
}

class PaletteBuilder {
public:
    explicit PaletteBuilder(std::vector<uint32_t>& palette) : palette_(palette) {}

    // Neighbours are usually the same, so the last one is tried first
    uint8_t indexOf(uint32_t color) {
        if (palette_.empty() || color != palette_[last_]) {
            last_ = find(color);
        }
        return static_cast<uint8_t>(last_);
    }

private:
    size_t find(uint32_t color) {
        for (size_t i = 0; i < palette_.size(); i++) {
            if (palette_[i] == color) {
                return i;
            }
        }
        if (palette_.size() == IndexedImage::COLORS) {
            fatal("a picture of data.win has more than %d colors", IndexedImage::COLORS);
        }
        palette_.push_back(color);
        return palette_.size() - 1;
    }

    std::vector<uint32_t>& palette_;
    size_t last_ = 0;
};

}  // namespace

IndexedImage decodePng(std::span<const uint8_t> file) {
    constexpr uint8_t SIGNATURE[SIGNATURE_SIZE] = {0x89, 'P', 'N', 'G', '\r', '\n', 0x1a, '\n'};
    constexpr size_t HEADER_END = 29;
    if (file.size() < HEADER_END || std::memcmp(file.data(), SIGNATURE, SIGNATURE_SIZE) != 0) {
        fatal("a picture of data.win is not a PNG");
    }
    // The first chunk has the size, 8 bits for each color, the kind of color and that it is not interlaced
    if (file[24] != 8 || file[25] != COLOR_WITH_ALPHA || file[28] != 0) {
        fatal("a picture of data.win is a PNG of a kind this engine does not support");
    }
    IndexedImage image;
    image.width = static_cast<int>(bigEndian(&file[16]));
    image.height = static_cast<int>(bigEndian(&file[20]));
    image.pixels.resize(static_cast<size_t>(image.width) * image.height);

    size_t rowSize = image.width * BYTES_PER_PIXEL;
    std::vector<uint8_t> row(rowSize), above(rowSize);
    Pixels pixels(file);
    PaletteBuilder palette(image.palette);
    uint8_t* to = image.pixels.data();
    for (int y = 0; y < image.height; y++) {
        uint8_t filter;
        pixels.read(&filter, 1);
        pixels.read(row.data(), rowSize);
        undoFilter(filter, row.data(), above.data(), rowSize);
        for (size_t x = 0; x < rowSize; x += BYTES_PER_PIXEL) {
            uint32_t color;
            std::memcpy(&color, &row[x], sizeof(color));
            *to++ = palette.indexOf(color);
        }
        row.swap(above);
    }
    return image;
}

}  // namespace engine
