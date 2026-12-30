#include "core/array.h"

#include "core/fatal.h"

namespace engine {

const Value* Array::find(int index) const {
    if (index < 0) {
        return nullptr;
    }
    size_t row = index / ROW, column = index % ROW;
    return row < rows_.size() && column < rows_[row].size() ? &rows_[row][column] : nullptr;
}

void Array::set(int index, Value value) {
    if (index < 0) {
        fatal("negative array index %d", index);
    }
    size_t row = index / ROW, column = index % ROW;
    if (row >= rows_.size()) {
        rows_.resize(row + 1);
    }
    std::vector<Value>& elements = rows_[row];
    if (column >= elements.size()) {
        elements.resize(column + 1, Value(0.0));
    }
    elements[column] = std::move(value);
}

EngineValue Array::read(const EngineValue& holder, int index) {
    if (holder.type == static_cast<uint8_t>(Type::Array)) {
        if (const Value* element = static_cast<Array*>(holder.payload.reference)->find(index)) {
            return element->borrow();
        }
    }
    return Value().borrow();
}

void Array::write(Value& holder, int index, Value value) {
    if (!holder.isArray()) {
        holder = Value(new Array);
    } else if (holder.array()->references_ > 1) {
        Array* own = new Array;
        own->rows_ = holder.array()->rows_;
        holder = Value(own);
    }
    holder.array()->set(index, std::move(value));
}

}  // namespace engine
