#include "storage/containers.h"

namespace engine {

const Item* Map::find(const std::string& key) const {
    auto found = places_.find(key);
    return found != places_.end() ? &entries_[found->second].item : nullptr;
}

void Map::set(const std::string& key, Item item) {
    auto [place, added] = places_.emplace(key, entries_.size());
    if (added) {
        entries_.push_back({key, std::move(item)});
    } else {
        entries_[place->second].item = std::move(item);
    }
}

void Map::remove(const std::string& key) {
    auto found = places_.find(key);
    if (found == places_.end()) {
        return;
    }
    size_t place = found->second;
    places_.erase(found);
    if (place != entries_.size() - 1) {
        entries_[place] = std::move(entries_.back());
        places_[entries_[place].key] = place;
    }
    entries_.pop_back();
}

}  // namespace engine
