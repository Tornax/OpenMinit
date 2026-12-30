#include "core/variables.h"

namespace engine {

void Variables::grow() {
    std::vector<Slot> previous(slots_.size() * 2);
    previous.swap(slots_);
    for (Slot& slot : previous) {
        if (slot.id != EMPTY) {
            slots_[position(slot.id)] = std::move(slot);
        }
    }
}

}  // namespace engine
