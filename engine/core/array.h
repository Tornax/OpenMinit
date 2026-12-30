// GameMaker arrays. They are shared until somebody writes to them.
#pragma once

#include <vector>

#include "core/value.h"

namespace engine {

class Array {
public:
    // Two dimensional elements are addressed as row * ROW + column
    static constexpr int ROW = 32000;

    int length() const { return rows_.empty() ? 0 : static_cast<int>(rows_[0].size()); }
    const std::vector<std::vector<Value>>& rows() const { return rows_; }
    std::vector<std::vector<Value>>& rows() { return rows_; }

    // Null when there is no such element
    const Value* find(int index) const;
    void set(int index, Value value);

    void retain() { references_++; }
    void release() {
        if (--references_ == 0) {
            delete this;
        }
    }

    // Element of the array held by a value, or undefined
    static EngineValue read(const EngineValue& holder, int index);
    // Writes into the array held by a value, which gets an array of its own if it has none or shares it
    static void write(Value& holder, int index, Value value);

private:
    std::vector<std::vector<Value>> rows_;
    int references_ = 1;
};

}  // namespace engine
