// Maps and lists of GameMaker
#pragma once

#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

#include "core/slots.h"
#include "core/value.h"

namespace engine {

// Containers are plain numbers for the game, so whoever stores one says what it is
enum class Nested { None, Map, List };

struct Item {
    Value value;
    Nested nested = Nested::None;
};

using List = std::vector<Item>;

// Keeps the order in which keys were added. Removing one puts the last one in its place.
class Map {
public:
    struct Entry {
        std::string key;
        Item item;
    };

    const Item* find(const std::string& key) const;
    void set(const std::string& key, Item item);
    void remove(const std::string& key);
    const std::vector<Entry>& entries() const { return entries_; }

private:
    std::vector<Entry> entries_;
    std::unordered_map<std::string, size_t> places_;
};

struct Containers {
    // A destroyed map is left empty but can be filled again. The game does so now and then,
    // and it would write empty saved games if those changes were lost.
    void destroyMap(int id) {
        if (Map* map = maps.find(id)) {
            *map = {};
        }
    }

    Slots<Map, SlotReuse::Never> maps;
    Slots<List, SlotReuse::FirstFree> lists;
};

}  // namespace engine
