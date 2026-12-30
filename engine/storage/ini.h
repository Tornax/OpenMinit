// INI files, where the game keeps its settings and saves
#pragma once

#include <string>
#include <string_view>
#include <utility>
#include <vector>

namespace engine {

class Ini {
public:
    Ini() = default;
    explicit Ini(std::string_view text);

    // Null when there is no such key
    const std::string* find(std::string_view section, std::string_view key) const;
    void set(std::string_view section, std::string_view key, std::string value);
    std::string text() const;

private:
    struct Section {
        std::string name;
        std::vector<std::pair<std::string, std::string>> values;
    };

    Section& section(std::string_view name);

    std::vector<Section> sections_;
};

}  // namespace engine
