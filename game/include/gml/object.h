// Instances and the whole game, with their variables as fields
#pragma once

#include "fields.h"
#include "gml/value.h"
#include "minit/variable_ids.h"

namespace minit {

// Variable of the game. It can hold anything, as in GML, and starts undefined.
class Field : public Assignable<Field> {
public:
    constexpr Field() : raw_{{}, ENGINE_UNDEFINED, false, 0, 0} {}
    Field(const Field&) = delete;
    ~Field() {
        if (raw_.ownsReference) {
            Engine_release(&raw_);
        }
    }

    Value read() const {
        EngineValue view = raw_;
        view.ownsReference = false;
        return Value(view);
    }
    void write(Value value) {
        EngineValue previous = raw_;
        raw_ = value.isPlainNumber() ? value.release() : Engine_copy(value.release());
        if (previous.ownsReference) {
            Engine_release(&previous);
        }
    }

    operator Value() const { return read(); }
    explicit operator bool() const { return static_cast<bool>(read()); }
    Value operator!() const { return !read(); }

    void operator=(const Field& other) { write(other.read()); }
    template <class T> void operator=(const T& value) { write(stored(value)); }

    LocalElement operator[](const Value& index) { return {&raw_, index.int32()}; }
    LocalElement at(const Value& row, const Value& column) { return {&raw_, elementIndex(row, column)}; }

    EngineValue& raw() { return raw_; }

private:
    EngineValue raw_;
};

// Variable that GameMaker keeps about an instance. It only holds the instance, the value stays in the engine.
template <VariableId id>
class BuiltIn {
public:
    class Element : public Assignable<Element> {
    public:
        Element(engine::Instance* instance, int index) : instance_(instance), index_(index) {}

        Value read() const { return Value(engine::readBuiltIn(*instance_, static_cast<int>(id), index_)); }
        void write(Value value) { engine::writeBuiltIn(*instance_, static_cast<int>(id), index_, value.release()); }

        operator Value() const { return read(); }
        explicit operator bool() const { return static_cast<bool>(read()); }
        Value operator!() const { return !read(); }
        void operator=(const Element& other) { write(other.read()); }
        template <class T> void operator=(const T& value) { write(stored(value)); }

    private:
        engine::Instance* instance_;
        int index_;
    };

    Element operator[](const Value& index) const { return {instance_, index.int32()}; }

    Value read() const { return (*this)[0].read(); }
    operator Value() const { return read(); }
    explicit operator bool() const { return static_cast<bool>(read()); }
    Value operator!() const { return !read(); }

    void operator=(const BuiltIn& other) { (*this)[0] = other.read(); }
    template <class T> void operator=(const T& value) { (*this)[0] = value; }
    template <class T> void operator+=(const T& change) { (*this)[0] += change; }
    template <class T> void operator-=(const T& change) { (*this)[0] -= change; }
    template <class T> void operator*=(const T& change) { (*this)[0] *= change; }
    template <class T> void operator/=(const T& change) { (*this)[0] /= change; }
    void operator++(int) { (*this)[0]++; }
    void operator--(int) { (*this)[0]--; }

private:
    engine::Instance* instance_;
};

class Layout;

// What every object of the game derives from. Each adds its variables as fields.
struct Object : engine::Fields {
    // Every member is a view of the same instance, so only one is ever stored
    union {
        engine::Instance* instance_ = nullptr;
#define BUILT_IN(name) BuiltIn<VariableId::name> name;
#include "gml/built_ins.inc"
#undef BUILT_IN
    };

    EngineValue* find(int variable) final;
    void forEach(const engine::VisitField& visit) final;

    const Layout* layout_ = nullptr;

    // Who made this one with instance_create_depth
    Field creator;
};

// Stops the game if what runs is not of that object or of one derived from it
Object& checked(engine::Fields& fields, int object);

// The instance whose code runs, as the object it is known to be
template <class T>
T& selfAs() { return static_cast<T&>(checked(engine::fieldsOfSelf(), static_cast<int>(T::OBJECT))); }

}  // namespace minit
