#include "storage/ini.h"

#include <algorithm>

namespace engine {

static std::string_view trim(std::string_view text) {
    constexpr std::string_view SPACES = " \t\r\n\v\f";
    size_t first = text.find_first_not_of(SPACES);
    return first == std::string_view::npos ? std::string_view() : text.substr(first, text.find_last_not_of(SPACES) - first + 1);
}

Ini::Ini(std::string_view text) {
    int current = -1;
    while (!text.empty()) {
        size_t end = std::min(text.find('\n'), text.size());
        std::string_view line = trim(text.substr(0, end));
        text.remove_prefix(std::min(end + 1, text.size()));
        if (line.empty() || line[0] == ';' || line[0] == '#') {
            continue;
        }
        if (line[0] == '[') {
            size_t close = line.find(']');
            if (close != std::string_view::npos) {
                current = static_cast<int>(&section(line.substr(1, close - 1)) - sections_.data());
            }
            continue;
        }
        size_t equals = line.find('=');
        if (equals == std::string_view::npos || current < 0) {
            continue;
        }
        std::string_view value = trim(line.substr(equals + 1));
        if (value.size() >= 2 && value.front() == '"' && value.back() == '"') {
            value = value.substr(1, value.size() - 2);
        }
        set(sections_[current].name, trim(line.substr(0, equals)), std::string(value));
    }
}

Ini::Section& Ini::section(std::string_view name) {
    auto found = std::find_if(sections_.begin(), sections_.end(), [&](const Section& s) { return s.name == name; });
    return found != sections_.end() ? *found : sections_.emplace_back(Section{std::string(name), {}});
}

const std::string* Ini::find(std::string_view section, std::string_view key) const {
    for (const Section& candidate : sections_) {
        if (candidate.name == section) {
            for (const auto& [name, value] : candidate.values) {
                if (name == key) {
                    return &value;
                }
            }
        }
    }
    return nullptr;
}

void Ini::set(std::string_view sectionName, std::string_view key, std::string value) {
    Section& target = section(sectionName);
    auto found = std::find_if(target.values.begin(), target.values.end(), [&](const auto& entry) { return entry.first == key; });
    if (found != target.values.end()) {
        found->second = std::move(value);
    } else {
        target.values.emplace_back(key, std::move(value));
    }
}

std::string Ini::text() const {
    std::string text;
    for (const Section& section : sections_) {
        text += text.empty() ? "[" : "\n[";
        text += section.name + "]\n";
        for (const auto& [key, value] : section.values) {
            text += key + "=\"" + value + "\"\n";
        }
    }
    return text;
}

}  // namespace engine
