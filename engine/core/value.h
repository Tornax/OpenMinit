// GameMaker values, shared with the translated game through EngineValue
#pragma once

#include <cstdint>
#include <string>
#include <string_view>

#include "bridge.h"
#include "core/text.h"

namespace engine {

class Array;

enum class Type : uint8_t {
    Undefined = ENGINE_UNDEFINED,
    Text = ENGINE_STRING,
    Int32 = ENGINE_INT32,
    Int64 = ENGINE_INT64,
    Boolean = ENGINE_BOOL,
    Real = ENGINE_REAL,
    Array,
};

// Numbers closer than this are equal for every comparison of the game
constexpr double COMPARE_EPSILON = 1e-5;

// Owns a reference to its text or array. A raw EngineValue may also borrow one, and then only lives as long as its owner.
//
// Text comes in two kinds. Literals of the game live forever and are never counted. Everything else is a
// CountedText, which the stackType field of the raw value tells apart.
class Value {
public:
    Value() : raw_{{}, ENGINE_UNDEFINED, false, LITERAL, 0} {}
    Value(double number) : Value(Type::Real) { raw_.payload.real = number; }
    Value(int32_t number) : Value(Type::Int32) { raw_.payload.int32 = number; }
    Value(int64_t number) : Value(Type::Int64) { raw_.payload.int64 = number; }
    Value(bool truth) : Value(Type::Boolean) { raw_.payload.int32 = truth; }
    Value(std::string_view text);
    Value(const std::string& text) : Value(std::string_view(text)) {}
    Value(const char* text) : Value(std::string_view(text)) {}
    explicit Value(CountedText* taken);
    explicit Value(Array* taken);

    Value(const Value& other) : raw_(retained(other.raw_)) {}
    Value(Value&& other) noexcept : raw_(other.raw_) { other.raw_.ownsReference = false; }
    ~Value() { drop(); }

    Value& operator=(const Value& other) { return *this = Value(other); }
    Value& operator=(Value&& other) noexcept {
        EngineValue previous = raw_;
        raw_ = other.raw_;
        other.raw_ = previous;
        return *this;
    }

    // Takes the reference of a raw value, or adds one if it was borrowed
    static Value take(EngineValue raw) {
        Value value;
        value.raw_ = raw.ownsReference ? raw : retained(raw);
        return value;
    }

    // Looks at a raw value in place. It must not outlive it.
    static const Value& at(const EngineValue& raw) { return reinterpret_cast<const Value&>(raw); }

    // View without a reference
    EngineValue borrow() const {
        EngineValue view = raw_;
        view.ownsReference = false;
        return view;
    }

    // Gives the reference away
    EngineValue release() {
        EngineValue given = raw_;
        raw_.ownsReference = false;
        return given;
    }

    Type type() const { return static_cast<Type>(raw_.type); }
    bool isUndefined() const { return type() == Type::Undefined; }
    bool isText() const { return type() == Type::Text; }
    bool isArray() const { return type() == Type::Array; }

    double real() const { return raw_.type == ENGINE_REAL ? raw_.payload.real : convertToReal(); }
    int32_t int32() const;
    bool truth() const;
    // Characters of a text value, empty for anything else
    std::string_view view() const;
    std::string text() const;
    Array* array() const { return static_cast<Array*>(raw_.payload.reference); }
    // Number written at the start of a text value, false if there is none
    bool parse(double* number) const;

private:
    enum TextKind : uint8_t { LITERAL, COUNTED };

    explicit Value(Type type) : raw_{{}, static_cast<uint8_t>(type), false, LITERAL, 0} {}

    static bool isCounted(const EngineValue& raw) {
        return raw.type == static_cast<uint8_t>(Type::Array) || (raw.type == ENGINE_STRING && raw.stackType == COUNTED);
    }

    static EngineValue retained(EngineValue raw) {
        raw.ownsReference = isCounted(raw);
        if (raw.ownsReference) {
            addReference(raw);
        }
        return raw;
    }

    void drop() {
        if (raw_.ownsReference) {
            removeReference(raw_);
        }
    }

    double convertToReal() const;
    static void addReference(const EngineValue& raw);
    static void removeReference(const EngineValue& raw);

    EngineValue raw_;
};

static_assert(sizeof(Value) == sizeof(EngineValue), "Value::at relies on both being the same");

Value add(const Value& left, const Value& right);
Value subtract(const Value& left, const Value& right);
Value multiply(const Value& left, const Value& right);
bool compare(EngineComparison kind, const Value& left, const Value& right);

}  // namespace engine
