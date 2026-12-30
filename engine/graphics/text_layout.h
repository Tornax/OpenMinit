// Where each character of a text goes
#pragma once

#include <string_view>
#include <vector>

#include "core/utf8.h"
#include "data/game_data.h"

namespace engine {

// Lines end in \n, \r or both together
std::vector<std::string_view> splitLines(std::string_view text);

// Visits the characters of a line that the font has, visit(Glyph, x), and returns how wide it is
template <class Visit>
float layLine(const Font& font, std::string_view line, Visit visit) {
    float x = 0;
    for (size_t at = 0; at < line.size();) {
        const Glyph* glyph = font.find(utf8::decode(line, at));
        if (glyph == nullptr) {
            continue;
        }
        visit(*glyph, x);
        x += static_cast<float>(glyph->shift);
        if (size_t next = at; next < line.size()) {
            x += static_cast<float>(glyph->kerningBefore(utf8::decode(line, next)));
        }
    }
    return x;
}

inline float widthOf(const Font& font, std::string_view line) {
    return layLine(font, line, [](const Glyph&, float) {});
}

}  // namespace engine
