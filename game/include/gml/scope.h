// Variables of whatever a number stands for, and with loops.
// Code that knows its object uses the fields of gml/object.h instead.
#pragma once

#include "gml/object.h"
#include "minit/variable_ids.h"

namespace minit {

class Element : public Assignable<Element> {
public:
    Element(int scope, VariableId id, int index) : scope_(scope), id_(id), index_(index) {}

    Value read() const { return Value(Engine_readElement(scope_, static_cast<int>(id_), index_)); }
    void write(Value value) { Engine_writeElement(scope_, static_cast<int>(id_), index_, value.release()); }

    operator Value() const { return read(); }
    explicit operator bool() const { return static_cast<bool>(read()); }
    Value operator!() const { return !read(); }
    void operator=(const Element& other) { write(other.read()); }
    template <class T> void operator=(const T& value) { write(stored(value)); }

private:
    int scope_;
    VariableId id_;
    int index_;
};

// Named variable of a scope. It only holds the scope, the value stays in the engine.
template <VariableId id>
class Variable {
public:
    constexpr explicit Variable(int scope) : scope_(scope) {}
    constexpr Variable(const Variable&) = default;

    Value read() const { return Value(Engine_readVariable(scope_, static_cast<int>(id))); }
    void write(Value value) const { Engine_writeVariable(scope_, static_cast<int>(id), value.release()); }

    operator Value() const { return read(); }
    explicit operator bool() const { return static_cast<bool>(read()); }
    Value operator!() const { return !read(); }

    const Variable& operator=(const Variable& other) const { write(other.read()); return *this; }
    template <class T> void operator=(const T& value) const { write(stored(value)); }
    template <class T> void operator+=(const T& change) const { write(read() + change); }
    template <class T> void operator-=(const T& change) const { write(read() - change); }
    template <class T> void operator*=(const T& change) const { write(read() * change); }
    template <class T> void operator/=(const T& change) const { write(read() / change); }
    void operator++(int) const { write(read() + 1); }
    void operator--(int) const { write(read() - 1); }

    Element operator[](const Value& index) const { return {scope_, id, index.int32()}; }
    Element at(const Value& row, const Value& column) const { return {scope_, id, elementIndex(row, column)}; }

private:
    int scope_;
};

// Something with variables, an instance or an object. They are looked up by name each time.
// Every member is a view of the same scope number, so only one is ever stored.
union Scope {
    constexpr explicit Scope(int target) : target_(target) {}

    operator Value() const { return target_; }

    int target_;
#define VARIABLE(name) Variable<VariableId::name> name;
#include "minit/variables.inc"
#undef VARIABLE
};

inline constexpr Scope self{ENGINE_SELF};
inline constexpr Scope other{ENGINE_OTHER};
inline constexpr int all = ENGINE_ALL;
inline constexpr int noone = ENGINE_NOONE;

// Scope of the instance or object held in a value
inline Scope at(const Value& target) { return Scope(target.int32()); }

// Runs a block as each target, for (Scope self : with(target)).
// When the object is known it is for (auto& self : with<objects::Player>()), which gives its fields.
template <class Target>
class WithLoop {
public:
    class End {};

    class Iterator {
    public:
        explicit Iterator(WithLoop* loop) : loop_(loop) {}
        decltype(auto) operator*() const {
            if constexpr (std::is_void_v<Target>) {
                return Scope(self);
            } else {
                return selfAs<Target>();
            }
        }
        void operator++() { loop_->active_ = Engine_nextWith(); }
        bool operator!=(End) const { return loop_->active_; }

    private:
        WithLoop* loop_;
    };

    explicit WithLoop(const Value& target) : active_(Engine_beginWith(Value(target.int32()).borrow())) {}
    WithLoop(const WithLoop&) = delete;
    ~WithLoop() {
        if (active_) {
            Engine_leaveWith();
        }
    }

    Iterator begin() { return Iterator(this); }
    End end() const { return {}; }

private:
    bool active_;
};

template <class Target = void>
WithLoop<Target> with(const Value& target) { return WithLoop<Target>(target); }

template <class Target>
WithLoop<Target> with() { return WithLoop<Target>(static_cast<int>(Target::OBJECT)); }

}  // namespace minit
