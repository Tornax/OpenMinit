#include "storage/json.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <optional>

#include "core/array.h"
#include "core/utf8.h"

namespace engine::json {

namespace {

class Decoder {
public:
    Decoder(Containers& containers, std::string_view text) : containers_(containers), text_(text) {}

    // Empty when the text is not valid JSON
    std::optional<Item> decode() {
        constexpr std::string_view BYTE_ORDER_MARK = "\xEF\xBB\xBF";
        if (text_.substr(0, BYTE_ORDER_MARK.size()) == BYTE_ORDER_MARK) {
            at_ = BYTE_ORDER_MARK.size();
        }
        std::optional<Item> item = readItem();
        skipSpaces();
        return at_ == text_.size() ? std::move(item) : std::nullopt;
    }

private:
    char peek() const { return at_ < text_.size() ? text_[at_] : '\0'; }

    void skipSpaces() {
        while (at_ < text_.size() && std::string_view(" \t\n\r").find(text_[at_]) != std::string_view::npos) {
            at_++;
        }
    }

    bool accept(std::string_view expected) {
        skipSpaces();
        bool found = text_.substr(at_, expected.size()) == expected;
        at_ += found ? expected.size() : 0;
        return found;
    }

    std::optional<Item> readItem() {
        skipSpaces();
        switch (peek()) {
            case '"':
                if (std::optional<std::string> text = readText()) {
                    return Item{*text};
                }
                return std::nullopt;
            case '{': return readMap();
            case '[': return readList();
            case 't': return accept("true") ? std::optional(Item{true}) : std::nullopt;
            case 'f': return accept("false") ? std::optional(Item{false}) : std::nullopt;
            case 'n': return accept("null") ? std::optional(Item{}) : std::nullopt;
            default: return readNumber();
        }
    }

    std::optional<Item> readNumber() {
        if (peek() != '-' && (peek() < '0' || peek() > '9')) {
            return std::nullopt;
        }
        // The text always ends in a zero, since it comes from a value
        const char* start = text_.data() + at_;
        char* end;
        double number = std::strtod(start, &end);
        at_ += end - start;
        return end != start ? std::optional(Item{number}) : std::nullopt;
    }

    std::optional<std::string> readText() {
        std::string text;
        for (at_++; at_ < text_.size(); at_++) {
            char c = text_[at_];
            if (c == '"') {
                at_++;
                return text;
            }
            if (c != '\\') {
                text += c;
                continue;
            }
            at_++;
            constexpr std::string_view LETTERS = "\"\\/bfnrt", MEANINGS = "\"\\/\b\f\n\r\t";
            if (size_t found = LETTERS.find(peek()); peek() != '\0' && found != std::string_view::npos) {
                text += MEANINGS[found];
            } else if (peek() == 'u') {
                text += utf8::encode(std::strtoul(std::string(text_.substr(at_ + 1, 4)).c_str(), nullptr, 16));
                at_ += 4;
            } else {
                return std::nullopt;
            }
        }
        return std::nullopt;
    }

    std::optional<Item> readList() {
        std::optional<int> id = fill(containers_.lists, &Decoder::readElements);
        return id ? std::optional(Item{static_cast<double>(*id), Nested::List}) : std::nullopt;
    }

    std::optional<Item> readMap() {
        std::optional<int> id = fill(containers_.maps, &Decoder::readEntries);
        return id ? std::optional(Item{static_cast<double>(*id), Nested::Map}) : std::nullopt;
    }

    // A container takes its number before those inside of it
    template <class Container, SlotReuse REUSE>
    std::optional<int> fill(Slots<Container, REUSE>& slots, std::optional<Container> (Decoder::*read)()) {
        int id = slots.add({});
        std::optional<Container> content = (this->*read)();
        if (!content) {
            slots.remove(id);
            return std::nullopt;
        }
        *slots.find(id) = std::move(*content);
        return id;
    }

    std::optional<List> readElements() {
        List list;
        at_++;
        if (accept("]")) {
            return list;
        }
        do {
            std::optional<Item> item = readItem();
            if (!item) {
                return std::nullopt;
            }
            list.push_back(std::move(*item));
        } while (accept(","));
        return accept("]") ? std::optional(std::move(list)) : std::nullopt;
    }

    std::optional<Map> readEntries() {
        Map map;
        at_++;
        if (accept("}")) {
            return map;
        }
        do {
            skipSpaces();
            std::optional<std::string> key = peek() == '"' ? readText() : std::nullopt;
            std::optional<Item> item = key && accept(":") ? readItem() : std::nullopt;
            if (!item) {
                return std::nullopt;
            }
            map.set(*key, std::move(*item));
        } while (accept(","));
        return accept("}") ? std::optional(std::move(map)) : std::nullopt;
    }

    Containers& containers_;
    std::string_view text_;
    size_t at_ = 0;
};

class Encoder {
public:
    explicit Encoder(const Containers& containers) : containers_(containers) {}

    void writeMap(int id) {
        const Map* map = containers_.maps.find(id);
        output_ += '{';
        if (map != nullptr) {
            for (const Map::Entry& entry : map->entries()) {
                separate('{');
                writeText(entry.key);
                output_ += ':';
                writeItem(entry.item);
            }
        }
        output_ += '}';
    }

    std::string take() { return std::move(output_); }

private:
    void separate(char opening) {
        if (output_.back() != opening) {
            output_ += ',';
        }
    }

    void writeList(int id) {
        const List* list = containers_.lists.find(id);
        output_ += '[';
        if (list != nullptr) {
            for (size_t i = 0; i < list->size(); i++) {
                output_ += i > 0 ? "," : "";
                writeItem((*list)[i]);
            }
        }
        output_ += ']';
    }

    void writeItem(const Item& item) {
        switch (item.nested) {
            case Nested::Map: writeMap(item.value.int32()); break;
            case Nested::List: writeList(item.value.int32()); break;
            case Nested::None: writeValue(item.value); break;
        }
    }

    void writeValue(const Value& value) {
        switch (value.type()) {
            case Type::Undefined: output_ += "null"; break;
            case Type::Boolean: output_ += value.int32() != 0 ? "true" : "false"; break;
            case Type::Text: writeText(value.view()); break;
            case Type::Real: writeReal(value.real()); break;
            case Type::Int32:
            case Type::Int64: output_ += value.text(); break;
            case Type::Array:
                output_ += '[';
                for (int i = 0; i < value.array()->length(); i++) {
                    output_ += i > 0 ? "," : "";
                    writeValue(*value.array()->find(i));
                }
                output_ += ']';
                break;
        }
    }

    // Whole numbers go without decimals, the rest with as few as needed to read the same number back
    void writeReal(double number) {
        constexpr double WHOLE_LIMIT = 9.2233720368547758e18;
        char buffer[64];
        if (!std::isfinite(number)) {
            std::snprintf(buffer, sizeof(buffer), "%g", number);
        } else if (std::fabs(number) <= WHOLE_LIMIT && number == std::trunc(number)) {
            std::snprintf(buffer, sizeof(buffer), "%lld", static_cast<long long>(number));
        } else {
            constexpr int ENOUGH_DIGITS = 17;
            for (int digits = 1; digits <= ENOUGH_DIGITS; digits++) {
                std::snprintf(buffer, sizeof(buffer), "%.*g", digits, number);
                if (std::strtod(buffer, nullptr) == number) {
                    break;
                }
            }
        }
        output_ += buffer;
    }

    void writeText(std::string_view text) {
        output_ += '"';
        for (char c : text) {
            constexpr std::string_view SPECIAL = "\"\\\b\f\n\r\t", LETTERS = "\"\\bfnrt";
            if (size_t found = SPECIAL.find(c); found != std::string_view::npos) {
                output_ += '\\';
                output_ += LETTERS[found];
            } else if (static_cast<unsigned char>(c) < ' ') {
                char buffer[8];
                std::snprintf(buffer, sizeof(buffer), "\\u%04x", c);
                output_ += buffer;
            } else {
                output_ += c;
            }
        }
        output_ += '"';
    }

    const Containers& containers_;
    std::string output_;
};

}  // namespace

int decode(Containers& containers, const Value& text) {
    std::optional<Item> item = text.isText() ? Decoder(containers, text.view()).decode() : std::nullopt;
    if (item && item->nested == Nested::Map) {
        return item->value.int32();
    }
    Map map;
    map.set("default", item ? std::move(*item) : Item{text});
    return containers.maps.add(std::move(map));
}

std::string encode(const Containers& containers, int map) {
    Encoder encoder(containers);
    encoder.writeMap(map);
    return encoder.take();
}

}  // namespace engine::json
