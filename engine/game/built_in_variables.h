// Variables that GameMaker gives to every instance and to the whole game
#pragma once

#include <vector>

#include "core/value.h"

namespace engine {

class Game;
struct Instance;

struct BuiltInVariable {
    Value (*read)(Game& game, const Instance* instance, int index) = nullptr;
    void (*write)(Game& game, Instance* instance, int index, const Value& value) = nullptr;
    bool ofInstance = false;
};

class BuiltInVariables {
public:
    explicit BuiltInVariables(const Game& game);

    // Null when the variable belongs to the game itself
    const BuiltInVariable* find(int variable) const {
        const BuiltInVariable& found = table_[variable];
        return found.read != nullptr ? &found : nullptr;
    }

private:
    std::vector<BuiltInVariable> table_;
};

}  // namespace engine
