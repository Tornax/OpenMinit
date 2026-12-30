// Cursor over the bytes of data.win, which is little endian like every machine this runs on
#pragma once

#include <cstdint>
#include <cstring>
#include <string_view>

#include "core/fatal.h"

namespace engine {

class Reader {
public:
    Reader(const uint8_t* bytes, size_t size, size_t at = 0) : bytes_(bytes), size_(size), at_(at) {}

    // Reader of the same file at another place. The file stores its links as distances from its start.
    Reader jump(size_t at) const { return {bytes_, size_, at}; }
    // Reader of what the next link points to
    Reader follow() { return jump(u32()); }

    size_t position() const { return at_; }
    void skip(size_t bytes) { at_ += bytes; }

    uint16_t u16() { return read<uint16_t>(); }
    int16_t i16() { return read<int16_t>(); }
    uint32_t u32() { return read<uint32_t>(); }
    int32_t i32() { return read<int32_t>(); }
    float f32() { return read<float>(); }
    bool boolean() { return u32() != 0; }

    // Texts are stored once in their own chunk, with their length just before them
    std::string_view text() {
        uint32_t at = u32();
        if (at == 0) {
            return {};
        }
        uint32_t length = jump(at - sizeof(uint32_t)).u32();
        return {reinterpret_cast<const char*>(bytes(at, length)), length};
    }

    const uint8_t* take(size_t count) {
        const uint8_t* taken = bytes(at_, count);
        at_ += count;
        return taken;
    }

    // Visits each entry of a list of links, visit(Reader, index)
    template <class Visit>
    void forEachLink(Visit visit) {
        uint32_t count = u32();
        for (uint32_t i = 0; i < count; i++) {
            visit(follow(), i);
        }
    }

private:
    template <class T>
    T read() {
        T value;
        std::memcpy(&value, take(sizeof(T)), sizeof(T));
        return value;
    }

    const uint8_t* bytes(size_t at, size_t count) const {
        if (at > size_ || count > size_ - at) {
            fatal("data.win ends before it should, reading %zu bytes at %zu", count, at);
        }
        return bytes_ + at;
    }

    const uint8_t* bytes_;
    size_t size_;
    size_t at_;
};

}  // namespace engine
