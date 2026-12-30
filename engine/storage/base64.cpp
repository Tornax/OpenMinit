#include "storage/base64.h"

#include <cstdint>

namespace engine::base64 {

constexpr std::string_view DIGITS = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
constexpr int BITS = 6;

std::string encode(std::string_view bytes) {
    std::string text;
    for (size_t at = 0; at < bytes.size(); at += 3) {
        std::string_view group = bytes.substr(at, 3);
        uint32_t joined = 0;
        for (size_t i = 0; i < 3; i++) {
            joined = joined << 8 | (i < group.size() ? static_cast<uint8_t>(group[i]) : 0);
        }
        for (size_t i = 0; i < 4; i++) {
            text += i <= group.size() ? DIGITS[joined >> (3 - i) * BITS & 63] : '=';
        }
    }
    return text;
}

std::string decode(std::string_view text) {
    std::string bytes;
    uint32_t pending = 0;
    int count = 0;
    for (char c : text) {
        size_t digit = DIGITS.find(c);
        if (digit == std::string_view::npos) {
            break;
        }
        pending = pending << BITS | static_cast<uint32_t>(digit);
        count += BITS;
        if (count >= 8) {
            count -= 8;
            bytes += static_cast<char>(pending >> count);
        }
    }
    return bytes;
}

}  // namespace engine::base64
