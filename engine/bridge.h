// C boundary between the game and the engine
#ifndef MINIT_ENGINE_BRIDGE_H
#define MINIT_ENGINE_BRIDGE_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef union EnginePayload {
    double real;
    int32_t int32;
    int64_t int64;
    const char* string;
    void* reference;
} EnginePayload;

// Same layout as RValue, which bridge.c checks at compile time
typedef struct EngineValue {
    EnginePayload payload;
    uint8_t type;
    bool ownsReference;
    uint8_t stackType;
    uint8_t assetType;
} EngineValue;

enum EngineValueType {
    ENGINE_UNDEFINED,
    ENGINE_STRING,
    ENGINE_INT32,
    ENGINE_INT64,
    ENGINE_BOOL,
    ENGINE_REAL,
};

// Same order as the comparison kinds of the GameMaker bytecode
enum EngineComparison {
    ENGINE_LESS = 1,
    ENGINE_LESS_OR_EQUAL,
    ENGINE_EQUAL,
    ENGINE_NOT_EQUAL,
    ENGINE_GREATER_OR_EQUAL,
    ENGINE_GREATER,
};

enum EngineScope {
    ENGINE_SELF = -1,
    ENGINE_OTHER = -2,
    ENGINE_ALL = -3,
    ENGINE_NOONE = -4,
    ENGINE_GLOBAL = -5,
};

typedef void (*EngineFunction)(void);
typedef EngineValue (*NativeCode)(void);

typedef struct NativeEntry {
    const char* name;
    NativeCode code;
} NativeEntry;

typedef struct AssetList {
    const char* kind;
    const char* const* names;
    int32_t count;
} AssetList;

// Filled in by the translated game
extern const NativeEntry nativeEntries[];
extern const int32_t nativeEntryCount;
extern const char* const variableNames[];
extern const int32_t variableNameCount;
extern const AssetList assetLists[];
extern const int32_t assetListCount;

// Reads return borrowed values, writes copy or take what they are given
EngineValue Engine_readVariable(int32_t scope, int32_t variable);
EngineValue Engine_readElement(int32_t scope, int32_t variable, int32_t index);
void Engine_writeVariable(int32_t scope, int32_t variable, EngineValue value);
void Engine_writeElement(int32_t scope, int32_t variable, int32_t index, EngineValue value);
EngineValue Engine_readLocalElement(EngineValue* local, int32_t index);
void Engine_writeLocalElement(EngineValue* local, int32_t index, EngineValue value);

EngineValue Engine_copy(EngineValue value);
void Engine_release(EngineValue* value);
double Engine_toReal(EngineValue value);
int32_t Engine_toInt32(EngineValue value);
bool Engine_toBool(EngineValue value);

EngineValue Engine_add(EngineValue left, EngineValue right);
EngineValue Engine_subtract(EngineValue left, EngineValue right);
EngineValue Engine_multiply(EngineValue left, EngineValue right);
bool Engine_compare(enum EngineComparison kind, EngineValue left, EngineValue right);

EngineFunction Engine_findFunction(const char* name);
EngineValue Engine_call(EngineFunction function, EngineValue* arguments, int32_t count);
EngineValue Engine_argument(int32_t index);

// Loop over the targets of a with statement
bool Engine_beginWith(EngineValue target);
bool Engine_nextWith(void);
void Engine_leaveWith(void);

// Runs the original bytecode instead, which the comparison test uses as reference
void Native_setEnabled(bool enabled);

#ifdef __cplusplus
}
#endif

#endif
