// How the engine and the game share the variables of an instance.
// The game keeps them as fields of a struct for each object, and the engine finds them by number.
#pragma once

#include <functional>

#include "bridge.h"

namespace engine {

struct Instance;

using VisitField = std::function<void(int variable, EngineValue& value)>;

class Fields {
public:
    virtual ~Fields() = default;
    // Null if the object has no field for that variable
    virtual EngineValue* find(int variable) = 0;
    virtual void forEach(const VisitField& visit) = 0;
};

// ===[ Given by the game ]===

// New ones for an instance of that object, with every variable undefined
Fields* createFields(int object, Instance& instance);
void forEachGlobal(const VisitField& visit);

// ===[ Given by the engine ]===

// Of the instance whose code runs
Fields& fieldsOfSelf();
// Variables that GameMaker itself keeps about an instance
EngineValue readBuiltIn(const Instance& instance, int variable, int index);
void writeBuiltIn(Instance& instance, int variable, int index, EngineValue value);

}  // namespace engine
