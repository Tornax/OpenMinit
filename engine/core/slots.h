// Things the game knows by a number, such as maps, lists, buffers and files
#pragma once

#include <memory>
#include <vector>

namespace engine {

enum class SlotReuse { Never, FirstFree };

template <class T, SlotReuse REUSE>
class Slots {
public:
    int add(T thing) {
        auto owned = std::make_unique<T>(std::move(thing));
        if constexpr (REUSE == SlotReuse::FirstFree) {
            for (size_t i = 0; i < things_.size(); i++) {
                if (things_[i] == nullptr) {
                    things_[i] = std::move(owned);
                    return static_cast<int>(i);
                }
            }
        }
        things_.push_back(std::move(owned));
        return static_cast<int>(things_.size()) - 1;
    }

    T* find(int id) const { return id >= 0 && id < static_cast<int>(things_.size()) ? things_[id].get() : nullptr; }

    void remove(int id) {
        if (find(id) != nullptr) {
            things_[id].reset();
        }
    }

    void clear() { things_.clear(); }

    // Visits each number in use. The thing can be removed while it is visited.
    template <class Visit>
    void forEachId(Visit visit) const {
        for (size_t i = 0; i < things_.size(); i++) {
            if (things_[i] != nullptr) {
                visit(static_cast<int>(i));
            }
        }
    }

    template <class Visit>
    void forEach(Visit visit) const {
        forEachId([&](int id) { visit(*things_[id]); });
    }

private:
    std::vector<std::unique_ptr<T>> things_;
};

}  // namespace engine
