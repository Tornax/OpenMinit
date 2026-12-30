// Text is stored as UTF-8 and the game counts characters
#pragma once

#include <cstdint>
#include <string>
#include <string_view>

namespace engine::utf8 {

inline bool isContinuation(char byte) { return (byte & 0xC0) == 0x80; }

// Bytes taken by the first characters of a text, never more than it has
size_t bytesOf(std::string_view text, int characters);
int length(std::string_view text);
// Reads the character at a position and moves the position after it
uint32_t decode(std::string_view text, size_t& at);
std::string encode(uint32_t character);

}  // namespace engine::utf8
