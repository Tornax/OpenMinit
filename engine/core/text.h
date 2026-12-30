// Counted text. Copying it only adds a reference, so passing text around never copies its characters.
#pragma once

#include <cstdint>
#include <string_view>

namespace engine {

// Header placed right before the characters, which are always followed by a zero
struct CountedText {
    int32_t references;
    int32_t length;

    static CountedText* create(int32_t length);
    static CountedText* of(const char* characters) {
        return reinterpret_cast<CountedText*>(const_cast<char*>(characters)) - 1;
    }

    char* characters() { return reinterpret_cast<char*>(this + 1); }
    void retain() { references++; }
    void release();
};

}  // namespace engine
