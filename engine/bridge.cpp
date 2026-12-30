// The functions that the translated game calls, all of them on the game being played
#include "bridge.h"

#include "bridge_game.h"
#include "core/array.h"
#include "functions/functions.h"

namespace engine {

Game* currentGame = nullptr;

Fields& fieldsOfSelf() { return *currentGame->running().self->fields; }

EngineValue readBuiltIn(const Instance& instance, int variable, int index) { return currentGame->readBuiltIn(instance, variable, index); }

void writeBuiltIn(Instance& instance, int variable, int index, EngineValue value) {
    currentGame->writeBuiltIn(instance, variable, index, Value::take(value));
}

}  // namespace engine

using namespace engine;

EngineValue Engine_readVariable(int32_t scope, int32_t variable) { return currentGame->read(scope, variable); }

EngineValue Engine_readElement(int32_t scope, int32_t variable, int32_t index) { return currentGame->read(scope, variable, index); }

void Engine_writeVariable(int32_t scope, int32_t variable, EngineValue value) { currentGame->write(scope, variable, Value::take(value)); }

void Engine_writeElement(int32_t scope, int32_t variable, int32_t index, EngineValue value) {
    currentGame->write(scope, variable, index, Value::take(value));
}

EngineValue Engine_readLocalElement(EngineValue* local, int32_t index) { return Array::read(*local, index); }

void Engine_writeLocalElement(EngineValue* local, int32_t index, EngineValue value) {
    Value holder = Value::take(*local);
    Array::write(holder, index, Value::take(value));
    *local = holder.release();
}

EngineValue Engine_copy(EngineValue value) { return Value::take(value).release(); }

void Engine_release(EngineValue* value) {
    if (value->ownsReference) {
        Value::take(*value);
        value->ownsReference = false;
    }
}

double Engine_toReal(EngineValue value) { return Value::at(value).real(); }
int32_t Engine_toInt32(EngineValue value) { return Value::at(value).int32(); }
bool Engine_toBool(EngineValue value) { return Value::at(value).truth(); }

EngineValue Engine_add(EngineValue left, EngineValue right) { return add(Value::at(left), Value::at(right)).release(); }
EngineValue Engine_subtract(EngineValue left, EngineValue right) { return subtract(Value::at(left), Value::at(right)).release(); }
EngineValue Engine_multiply(EngineValue left, EngineValue right) { return multiply(Value::at(left), Value::at(right)).release(); }

bool Engine_compare(EngineComparison kind, EngineValue left, EngineValue right) { return compare(kind, Value::at(left), Value::at(right)); }

EngineFunction Engine_findFunction(const char* name) { return reinterpret_cast<EngineFunction>(findFunction(name)); }

EngineValue Engine_call(EngineFunction function, EngineValue* arguments, int32_t count) {
    return reinterpret_cast<Function>(function)(*currentGame, {arguments, count}).release();
}

EngineValue Engine_argument(int32_t index) {
    std::span<const EngineValue> arguments = currentGame->running().arguments;
    return index >= 0 && index < static_cast<int32_t>(arguments.size()) ? Value::at(arguments[index]).borrow() : Value().borrow();
}

bool Engine_beginWith(EngineValue target) { return currentGame->beginWith(Value::at(target).int32()); }
bool Engine_nextWith(void) { return currentGame->nextWith(); }
void Engine_leaveWith(void) { currentGame->leaveWith(); }
