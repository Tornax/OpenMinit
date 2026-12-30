// Text, and how much space it takes with the current font
#include <algorithm>
#include <cstdio>

#include "core/utf8.h"
#include "functions/functions.h"
#include "graphics/text_layout.h"
#include "storage/base64.h"

namespace engine {

// Puts the other arguments in the places marked as {0}, {1}...
static std::string format(Arguments arguments) {
    std::string pattern = arguments[0].text();
    if (arguments.count() <= 1) {
        return pattern;
    }
    std::string result;
    for (size_t at = 0; at < pattern.size(); at++) {
        char c = pattern[at];
        size_t end = pattern.find_first_not_of("0123456789", at + 1);
        if ((c == '{' || c == '}') && at + 1 < pattern.size() && pattern[at + 1] == c) {
            at++;
        } else if (c == '{' && end != std::string::npos && end > at + 1 && pattern[end] == '}') {
            int index = std::atoi(&pattern[at + 1]) + 1;
            if (index < arguments.count()) {
                result += arguments[index].text();
                at = end;
                continue;
            }
        }
        result += c;
    }
    return result;
}

static std::string formatNumber(const Value& number, int digits, int decimals) {
    if (number.isUndefined()) {
        return number.text();
    }
    constexpr int MOST_DECIMALS = 15;
    char buffer[400];
    std::snprintf(buffer, sizeof(buffer), "%.*f", std::clamp(decimals, 0, MOST_DECIMALS), number.real());
    std::string text = buffer;
    int whole = static_cast<int>(std::min(text.find('.'), text.size()));
    return std::string(std::max(digits - whole, 0), ' ') + text;
}

// Positions start at 1, and lower ones count as 1
static std::string copy(const std::string& text, int position, int count) {
    size_t start = utf8::bytesOf(text, std::max(position - 1, 0));
    return text.substr(start, utf8::bytesOf(std::string_view(text).substr(start), std::max(count, 0)));
}

static double find(const std::string& wanted, const std::string& text) {
    size_t found = text.find(wanted);
    return found == std::string::npos ? 0 : utf8::length(std::string_view(text).substr(0, found)) + 1;
}

static std::string replace(std::string text, const std::string& wanted, const std::string& replacement) {
    size_t found = wanted.empty() ? std::string::npos : text.find(wanted);
    return found == std::string::npos ? text : text.replace(found, wanted.size(), replacement);
}

static std::string replaceAll(std::string text, const std::string& wanted, const std::string& replacement) {
    if (wanted.empty()) {
        return text;
    }
    for (size_t at = text.find(wanted); at != std::string::npos; at = text.find(wanted, at + replacement.size())) {
        text.replace(at, wanted.size(), replacement);
    }
    return text;
}

static std::string upper(std::string text) {
    std::transform(text.begin(), text.end(), text.begin(), [](char c) { return c >= 'a' && c <= 'z' ? static_cast<char>(c - 'a' + 'A') : c; });
    return text;
}

static double characterCode(const Value& text) {
    size_t at = 0;
    return text.view().empty() ? 0 : utf8::decode(text.view(), at);
}

// Older versions of GameMaker wrote line breaks as #, and \# for a real one
static std::string hashToNewline(const std::string& text) {
    std::string result;
    for (size_t at = 0; at < text.size(); at++) {
        if (text[at] == '\\' && at + 1 < text.size() && text[at + 1] == '#') {
            result += text[++at];
        } else {
            result += text[at] == '#' ? '\n' : text[at];
        }
    }
    return result;
}

static double textWidth(Game& game, const std::string& text) {
    const Font* font = game.painter.font();
    float widest = 0;
    if (font != nullptr) {
        for (std::string_view line : splitLines(text)) {
            widest = std::max(widest, widthOf(*font, line) * font->scaleX);
        }
    }
    return widest;
}

static double textHeight(Game& game, const std::string& text) {
    const Font* font = game.painter.font();
    return font != nullptr ? static_cast<float>(splitLines(text).size()) * font->lineHeight * font->scaleY : 0;
}

FunctionList textFunctions() {
    static const FunctionList list = {
        {"string", bind<format>},
        {"string_format", bind<formatNumber>},
        {"string_length", bind<[](const std::string& text) { return utf8::length(text); }>},
        {"string_char_at", bind<[](const std::string& text, int position) { return copy(text, position, 1); }>},
        {"string_copy", bind<copy>},
        {"string_pos", bind<find>},
        {"string_replace", bind<replace>},
        {"string_replace_all", bind<replaceAll>},
        {"string_upper", bind<upper>},
        {"string_hash_to_newline", bind<hashToNewline>},
        {"string_width", bind<textWidth>},
        {"string_height", bind<textHeight>},
        {"ord", bind<characterCode>},
        {"chr", bind<[](int character) { return utf8::encode(character); }>},
        {"base64_encode", bind<[](const std::string& text) { return base64::encode(text); }>},
        {"base64_decode", bind<[](const std::string& text) { return std::string(base64::decode(text).c_str()); }>},
    };
    return list;
}

}  // namespace engine
