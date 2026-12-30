// Variables of an instance or of the global scope, by the number the translator gave to each name
#pragma once

#include <cstdint>
#include <vector>

#include "core/value.h"

namespace engine {

// Hash table with open addressing. Nothing is ever removed, a variable lives as long as its instance.
class Variables {
public:
    explicit Variables(size_t capacity = 16) : slots_(capacity) {}

    // Null when the variable was never set
    const Value* find(int id) const {
        const Slot& slot = slots_[position(id)];
        return slot.id == id ? &slot.value : nullptr;
    }

    // The variable, undefined if it is new. Valid until another one is added.
    Value& get(int id) {
        Slot* slot = &slots_[position(id)];
        if (slot->id != id) {
            if ((count_ + 1) * 4 > slots_.size() * 3) {
                grow();
                slot = &slots_[position(id)];
            }
            slot->id = static_cast<int16_t>(id);
            count_++;
        }
        return slot->value;
    }

    template <class Visit>
    void forEach(Visit visit) {
        for (Slot& slot : slots_) {
            if (slot.id != EMPTY) {
                visit(static_cast<int>(slot.id), slot.value);
            }
        }
    }

private:
    static constexpr int16_t EMPTY = -1;

    struct Slot {
        Value value;
        int16_t id = EMPTY;
    };

    // Place of the variable, or the free one where it would go
    size_t position(int id) const {
        size_t mask = slots_.size() - 1, at = id & mask;
        while (slots_[at].id != id && slots_[at].id != EMPTY) {
            at = (at + 1) & mask;
        }
        return at;
    }

    void grow();

    std::vector<Slot> slots_;
    size_t count_ = 0;
};

}  // namespace engine
