#include "core/value.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

#include "core/array.h"

namespace engine {

CountedText* CountedText::create(int32_t length) {
    void* memory = std::malloc(sizeof(CountedText) + length + 1);
    CountedText* text = new (memory) CountedText{1, length};
    text->characters()[length] = '\0';
    return text;
}

void CountedText::release() {
    if (--references == 0) {
        std::free(this);
    }
}

static CountedText* join(std::string_view left, std::string_view right) {
    CountedText* text = CountedText::create(static_cast<int32_t>(left.size() + right.size()));
    std::memcpy(text->characters(), left.data(), left.size());
    std::memcpy(text->characters() + left.size(), right.data(), right.size());
    return text;
}

Value::Value(std::string_view text) : Value(join(text, {})) {}

Value::Value(CountedText* taken) : Value(Type::Text) {
    raw_.payload.string = taken->characters();
    raw_.stackType = COUNTED;
    raw_.ownsReference = true;
}

Value::Value(Array* taken) : Value(Type::Array) {
    raw_.payload.reference = taken;
    raw_.ownsReference = true;
}

void Value::addReference(const EngineValue& raw) {
    if (raw.type == ENGINE_STRING) {
        CountedText::of(raw.payload.string)->retain();
    } else {
        static_cast<Array*>(raw.payload.reference)->retain();
    }
}

void Value::removeReference(const EngineValue& raw) {
    if (raw.type == ENGINE_STRING) {
        CountedText::of(raw.payload.string)->release();
    } else {
        static_cast<Array*>(raw.payload.reference)->release();
    }
}

std::string_view Value::view() const {
    if (!isText()) {
        return {};
    }
    return raw_.stackType == COUNTED ? std::string_view(raw_.payload.string, CountedText::of(raw_.payload.string)->length)
                                     : std::string_view(raw_.payload.string);
}

double Value::convertToReal() const {
    switch (type()) {
        case Type::Int32:
        case Type::Boolean: return raw_.payload.int32;
        case Type::Int64: return static_cast<double>(raw_.payload.int64);
        case Type::Text: return std::strtod(raw_.payload.string, nullptr);
        default: return 0;
    }
}

// Out of range numbers stop at the closest limit, as the processor does it
static int32_t saturate(double number) {
    if (number != number) {
        return 0;
    }
    return number >= INT32_MAX ? INT32_MAX : number <= INT32_MIN ? INT32_MIN : static_cast<int32_t>(number);
}

int32_t Value::int32() const {
    switch (type()) {
        case Type::Int32:
        case Type::Boolean: return raw_.payload.int32;
        case Type::Int64: return static_cast<int32_t>(raw_.payload.int64);
        default: return saturate(real());
    }
}

bool Value::truth() const {
    switch (type()) {
        case Type::Text: return raw_.payload.string[0] != '\0';
        case Type::Array: return false;
        default: return real() > 0.5;
    }
}

bool Value::parse(double* number) const {
    char* end;
    *number = std::strtod(raw_.payload.string, &end);
    return end != raw_.payload.string;
}

std::string Value::text() const {
    char buffer[64];
    switch (type()) {
        case Type::Undefined: return "undefined";
        case Type::Text: return std::string(view());
        case Type::Boolean: return raw_.payload.int32 != 0 ? "1" : "0";
        case Type::Array:
            std::snprintf(buffer, sizeof(buffer), "<array:%p>", raw_.payload.reference);
            return buffer;
        default: break;
    }
    double number = real();
    // Largest double below 2^63
    constexpr double WHOLE_LIMIT = 9.2233720368547758e18;
    if (std::isnan(number)) {
        return "NaN";
    }
    if (std::isinf(number)) {
        return number > 0 ? "inf" : "-inf";
    }
    if (type() != Type::Real || (std::fabs(number) <= WHOLE_LIMIT && number == std::trunc(number))) {
        long long whole = type() == Type::Int64 ? raw_.payload.int64 : static_cast<long long>(number);
        std::snprintf(buffer, sizeof(buffer), "%lld", whole);
        return buffer;
    }
    // Huge numbers do not fit in the buffer
    std::string result(std::snprintf(nullptr, 0, "%.2f", number), '\0');
    std::snprintf(result.data(), result.size() + 1, "%.2f", number);
    return result;
}

Value add(const Value& left, const Value& right) {
    if (left.isText() && right.isText()) {
        return Value(join(left.view(), right.view()));
    }
    if (left.type() == Type::Int32 && right.type() == Type::Int32) {
        return static_cast<int32_t>(static_cast<uint32_t>(left.int32()) + static_cast<uint32_t>(right.int32()));
    }
    return left.real() + right.real();
}

Value subtract(const Value& left, const Value& right) {
    if (left.type() == Type::Int32 && right.type() == Type::Int32) {
        return static_cast<int32_t>(static_cast<uint32_t>(left.int32()) - static_cast<uint32_t>(right.int32()));
    }
    return left.real() - right.real();
}

Value multiply(const Value& left, const Value& right) {
    if (left.isText()) {
        std::string repeated;
        for (int i = right.int32(); i > 0; i--) {
            repeated += left.view();
        }
        return repeated;
    }
    if (left.type() == Type::Int32 && right.type() == Type::Int32) {
        return static_cast<int32_t>(static_cast<uint32_t>(left.int32()) * static_cast<uint32_t>(right.int32()));
    }
    return left.real() * right.real();
}

static bool holds(EngineComparison kind, int order) {
    switch (kind) {
        case ENGINE_LESS: return order < 0;
        case ENGINE_LESS_OR_EQUAL: return order <= 0;
        case ENGINE_EQUAL: return order == 0;
        case ENGINE_NOT_EQUAL: return order != 0;
        case ENGINE_GREATER_OR_EQUAL: return order >= 0;
        case ENGINE_GREATER: return order > 0;
    }
    return false;
}

static int orderOf(double left, double right) {
    double difference = left - right;
    return std::fabs(difference) <= COMPARE_EPSILON ? 0 : difference < 0 ? -1 : 1;
}

bool compare(EngineComparison kind, const Value& left, const Value& right) {
    Type a = left.type(), b = right.type();
    if (a == Type::Real && b == Type::Real) {
        return holds(kind, orderOf(left.real(), right.real()));
    }
    if (a == Type::Undefined || b == Type::Undefined) {
        bool acceptsEqual = kind != ENGINE_LESS && kind != ENGINE_GREATER && kind != ENGINE_NOT_EQUAL;
        return a == b ? acceptsEqual : kind == ENGINE_NOT_EQUAL;
    }
    if (a == Type::Array || b == Type::Array) {
        return a == b && left.array() == right.array() ? kind == ENGINE_EQUAL : kind == ENGINE_NOT_EQUAL;
    }
    if (a == Type::Text && b == Type::Text) {
        return holds(kind, left.view().compare(right.view()));
    }
    // Text next to a number is read as a number. Without one inside, the two are just different.
    double numbers[2] = {0, 0};
    const Value* sides[2] = {&left, &right};
    for (int i = 0; i < 2; i++) {
        if (!sides[i]->isText()) {
            numbers[i] = sides[i]->real();
        } else if (!sides[i]->parse(&numbers[i])) {
            return kind == ENGINE_NOT_EQUAL;
        }
    }
    return holds(kind, orderOf(numbers[0], numbers[1]));
}

}  // namespace engine
