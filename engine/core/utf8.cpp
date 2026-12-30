#include "core/utf8.h"

namespace engine::utf8 {

// Stands for bytes that are not a valid character
constexpr uint32_t REPLACEMENT = 0xFFFD;

size_t bytesOf(std::string_view text, int characters) {
    size_t at = 0;
    for (; characters > 0 && at < text.size(); characters--) {
        at++;
        while (at < text.size() && isContinuation(text[at])) {
            at++;
        }
    }
    return at;
}

int length(std::string_view text) {
    int count = 0;
    for (char byte : text) {
        count += !isContinuation(byte);
    }
    return count;
}

uint32_t decode(std::string_view text, size_t& at) {
    uint8_t first = text[at++];
    if (first < 0x80) {
        return first;
    }
    int extra = first >= 0xF0 ? 3 : first >= 0xE0 ? 2 : first >= 0xC0 ? 1 : 0;
    uint32_t character = first & (0x3F >> extra);
    for (int i = 0; i < extra; i++) {
        if (at + i >= text.size() || !isContinuation(text[at + i])) {
            return REPLACEMENT;
        }
        character = character << 6 | (text[at + i] & 0x3F);
    }
    at += extra;
    // GameMaker keeps characters in 16 bits
    return extra == 0 || character > 0xFFFF ? REPLACEMENT : character;
}

std::string encode(uint32_t character) {
    if (character < 0x80) {
        return std::string(1, static_cast<char>(character));
    }
    if (character > 0x10FFFF) {
        return "";
    }
    int extra = character < 0x800 ? 1 : character < 0x10000 ? 2 : 3;
    constexpr uint8_t LEAD[] = {0, 0xC0, 0xE0, 0xF0};
    std::string bytes(1, static_cast<char>(LEAD[extra] | character >> (6 * extra)));
    while (extra-- > 0) {
        bytes += static_cast<char>(0x80 | (character >> (6 * extra) & 0x3F));
    }
    return bytes;
}

}  // namespace engine::utf8
