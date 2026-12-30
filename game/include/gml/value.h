// GameMaker values and their operators
#pragma once

#include <cstdint>
#include <type_traits>
#include <utility>

#include "bridge.h"

namespace minit {

// Result of an expression. Strings and arrays read from a variable are borrowed from it.
class Value {
public:
    Value() : raw_{{}, ENGINE_UNDEFINED, false, 0, 0} {}
    Value(int number) : raw_{{}, ENGINE_INT32, false, 0, 0} { raw_.payload.int32 = number; }
    // true and false are plain numbers in GML, only comparisons give booleans
    Value(bool truth) : Value(static_cast<int>(truth)) {}
    Value(double number) : raw_{{}, ENGINE_REAL, false, 0, 0} { raw_.payload.real = number; }
    Value(const char* text) : raw_{{}, ENGINE_STRING, false, 0, 0} { raw_.payload.string = text; }
    explicit Value(EngineValue raw) : raw_(raw) {}
    Value(const Value& other) : raw_(Engine_copy(other.borrow())) {}
    Value(Value&& other) noexcept : raw_(other.release()) {}
    ~Value() { free(); }

    Value& operator=(const Value&) = delete;

    static Value truth(bool result) {
        Value value(result);
        value.raw_.type = ENGINE_BOOL;
        return value;
    }

    explicit operator bool() const { return raw_.type == ENGINE_BOOL ? raw_.payload.int32 != 0 : Engine_toBool(raw_); }

    Value operator!() const { return truth(!static_cast<bool>(*this)); }

    double real() const { return raw_.type == ENGINE_REAL ? raw_.payload.real : Engine_toReal(raw_); }
    int int32() const { return Engine_toInt32(raw_); }

    bool isPlainNumber() const { return raw_.type == ENGINE_REAL || raw_.type == ENGINE_INT32; }
    bool isInteger() const { return raw_.type == ENGINE_INT32; }

    EngineValue borrow() const {
        EngineValue view = raw_;
        view.ownsReference = false;
        return view;
    }

    EngineValue release() {
        EngineValue taken = raw_;
        raw_.ownsReference = false;
        return taken;
    }

protected:
    void free() {
        if (raw_.ownsReference) {
            Engine_release(&raw_);
        }
    }

    EngineValue raw_;
};

// Lets undefined be a constant that needs no setup when the library loads
class Undefined {
public:
    operator Value() const { return Value(); }
};

inline constexpr Undefined undefined;

// Whole numbers written in the source become reals once a variable holds them
template <class T>
Value stored(const T& value) {
    if constexpr (std::is_enum_v<T> || std::is_integral_v<T>) {
        return Value(static_cast<double>(value));
    } else if constexpr (std::is_base_of_v<Value, T>) {
        return Value(value.borrow());
    } else {
        return Value(value);
    }
}

inline Value operator+(const Value& a, const Value& b) {
    if (a.isPlainNumber() && b.isPlainNumber() && !(a.isInteger() && b.isInteger())) {
        return a.real() + b.real();
    }
    return Value(Engine_add(a.borrow(), b.borrow()));
}

inline Value operator-(const Value& a, const Value& b) {
    if (a.isPlainNumber() && b.isPlainNumber() && !(a.isInteger() && b.isInteger())) {
        return a.real() - b.real();
    }
    return Value(Engine_subtract(a.borrow(), b.borrow()));
}

inline Value operator*(const Value& a, const Value& b) {
    if (a.isPlainNumber() && b.isPlainNumber() && !(a.isInteger() && b.isInteger())) {
        return a.real() * b.real();
    }
    return Value(Engine_multiply(a.borrow(), b.borrow()));
}

inline Value operator/(const Value& a, const Value& b) { return a.real() / b.real(); }
inline Value operator&(const Value& a, const Value& b) { return a.int32() & b.int32(); }
inline Value operator>>(const Value& a, const Value& b) { return a.int32() >> b.int32(); }
inline Value operator-(const Value& a) { return -a.real(); }

inline Value operator==(const Value& a, const Value& b) { return Value::truth(Engine_compare(ENGINE_EQUAL, a.borrow(), b.borrow())); }
inline Value operator!=(const Value& a, const Value& b) { return Value::truth(Engine_compare(ENGINE_NOT_EQUAL, a.borrow(), b.borrow())); }
inline Value operator<(const Value& a, const Value& b) { return Value::truth(Engine_compare(ENGINE_LESS, a.borrow(), b.borrow())); }
inline Value operator<=(const Value& a, const Value& b) { return Value::truth(Engine_compare(ENGINE_LESS_OR_EQUAL, a.borrow(), b.borrow())); }
inline Value operator>(const Value& a, const Value& b) { return Value::truth(Engine_compare(ENGINE_GREATER, a.borrow(), b.borrow())); }
inline Value operator>=(const Value& a, const Value& b) { return Value::truth(Engine_compare(ENGINE_GREATER_OR_EQUAL, a.borrow(), b.borrow())); }

// Two dimensional arrays are stored as rows of this many elements
constexpr int ARRAY_ROW = 32000;

inline int elementIndex(const Value& row, const Value& column) { return row.int32() * ARRAY_ROW + column.int32(); }

// Assignment operators shared by everything that can be written to
template <class Derived>
class Assignable {
public:
    template <class T> void operator+=(const T& change) { put(get() + change); }
    template <class T> void operator-=(const T& change) { put(get() - change); }
    template <class T> void operator*=(const T& change) { put(get() * change); }
    template <class T> void operator/=(const T& change) { put(get() / change); }
    void operator++(int) { put(get() + 1); }
    void operator--(int) { put(get() - 1); }

private:
    Value get() const { return static_cast<const Derived&>(*this).read(); }
    void put(Value value) { static_cast<Derived&>(*this).write(std::move(value)); }
};

class LocalElement : public Assignable<LocalElement> {
public:
    LocalElement(EngineValue* local, int index) : local_(local), index_(index) {}

    Value read() const { return Value(Engine_readLocalElement(local_, index_)); }
    void write(Value value) { Engine_writeLocalElement(local_, index_, value.release()); }

    operator Value() const { return read(); }
    explicit operator bool() const { return static_cast<bool>(read()); }
    Value operator!() const { return !read(); }
    void operator=(const LocalElement& other) { write(other.read()); }
    template <class T> void operator=(const T& value) { write(stored(value)); }
    using Assignable::operator+=;

private:
    EngineValue* local_;
    int index_;
};

// Local variable or script argument, which keeps its own copy of the value
class var : public Value, public Assignable<var> {
public:
    var() = default;
    var(const var& other) : Value(static_cast<const Value&>(other)) {}
    var(var&& other) noexcept : Value(static_cast<Value&&>(other)) {}
    var(Value&& value) : Value(Engine_copy(value.release())) {}
    template <class T> var(const T& value) : Value(Engine_copy(stored(value).release())) {}

    Value read() const { return Value(borrow()); }
    void write(Value value) {
        EngineValue replacement = Engine_copy(value.release());
        free();
        raw_ = replacement;
    }

    void operator=(const var& other) { write(other.read()); }
    template <class T> void operator=(const T& value) { write(stored(value)); }

    LocalElement operator[](const Value& index) { return {&raw_, index.int32()}; }
    LocalElement at(const Value& row, const Value& column) { return {&raw_, elementIndex(row, column)}; }
};

// Script argument or result. Unlike var, it keeps whole numbers as they were written.
class any : public var {
public:
    any() = default;
    any(const any&) = default;
    any(any&&) = default;
    template <class T> any(const T& value) : var(static_cast<Value>(value)) {}
    any(Value&& value) : var(std::move(value)) {}
    any(var&& value) : var(std::move(value)) {}
    using var::operator=;
};

// Number to use in a switch. Values that are not whole match no case.
inline int caseOf(const Value& value) {
    constexpr int NO_CASE = INT32_MIN;
    int whole = value.int32();
    return static_cast<bool>(value == whole) ? whole : NO_CASE;
}

inline int repeats(const Value& times) { return times.int32(); }

}  // namespace minit
