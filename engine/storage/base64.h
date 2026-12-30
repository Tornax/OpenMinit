// Bytes written as text
#pragma once

#include <string>
#include <string_view>

namespace engine::base64 {

std::string encode(std::string_view bytes);
// Stops at the first character that does not belong
std::string decode(std::string_view text);

}  // namespace engine::base64
