#include "graphics/text_layout.h"

namespace engine {

std::vector<std::string_view> splitLines(std::string_view text) {
    std::vector<std::string_view> lines;
    while (true) {
        size_t end = text.find_first_of("\r\n");
        lines.push_back(text.substr(0, end));
        if (end == std::string_view::npos) {
            return lines;
        }
        bool isPair = end + 1 < text.size() && text[end] != text[end + 1] && (text[end + 1] == '\n' || text[end + 1] == '\r');
        text.remove_prefix(end + (isPair ? 2 : 1));
    }
}

}  // namespace engine
