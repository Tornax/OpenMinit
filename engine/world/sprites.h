// The sprites of the game and those it makes while it is played, which take the numbers that follow
#pragma once

#include "core/slots.h"
#include "data/game_data.h"

namespace engine {

class Sprites {
public:
    explicit Sprites(const GameData& data) : originals_(data.sprites) {}

    const Sprite* find(int id) const {
        return id >= 0 && id < firstMade() ? &originals_[id] : findMade(id);
    }
    // Only those made by the game
    const Sprite* findMade(int id) const { return made_.find(id - firstMade()); }

    int add(Sprite sprite) { return firstMade() + made_.add(std::move(sprite)); }
    void remove(int id) { made_.remove(id - firstMade()); }

    template <class Visit>
    void forEachMadeId(Visit visit) const {
        made_.forEachId([&](int slot) { visit(firstMade() + slot); });
    }

private:
    int firstMade() const { return static_cast<int>(originals_.size()); }

    const std::vector<Sprite>& originals_;
    Slots<Sprite, SlotReuse::FirstFree> made_;
};

}  // namespace engine
