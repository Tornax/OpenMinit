// What the scenarios need from the engine
#ifndef MINIT_TEST_HOST_H
#define MINIT_TEST_HOST_H

#include "bridge.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct HostInstance HostInstance;

typedef struct HostVariable {
    int32_t number;
    EngineValue* value;
} HostVariable;

enum { HOST_FIELDS = 64, HOST_ALARMS = 12, HOST_NO_EVENT = -1 };

// Time only advances between steps and when the game asks for it, so engines can look at it as often as they want
extern int64_t testNanoseconds;
extern const int64_t testDate;

// Told by the host for each function the game calls, before and after it runs
void Test_beforeCall(const char* name, const EngineValue* arguments, int32_t count);
void Test_afterCall(const char* name, EngineValue result);

const char* Host_name(void);
void Host_start(const char* data, const char* saves, uint32_t seed);
void Host_setSaveFolder(const char* saves);
void Host_playFrame(void);
void Host_setKey(int32_t key, bool down);
void Host_enterRoom(int32_t room);
// Whether the functions of sound do something. Otherwise they answer the same on both engines.
bool Test_hasSound(void);
// Two channels of what sounded in the last frame, or null without sound
enum { HOST_FRAME_SAMPLES = 735 };
const float* Host_sound(void);
// Pixels of the last frame and its size, or null when playing without a screen
const uint8_t* Host_picture(int32_t* width, int32_t* height);
int32_t Host_room(void);
int32_t Host_pendingRoom(void);
// Position and 16 numbers of the random generator
void Host_randomState(uint32_t state[17]);

int32_t Host_instanceCount(void);
HostInstance* Host_instance(int32_t index);
// First active instance of an object, or the active instance with that id
HostInstance* Host_find(int32_t target);
HostInstance* Host_create(double x, double y, int32_t object);
int32_t Host_id(HostInstance* instance);
bool Host_isDestroyed(HostInstance* instance);
void Host_setPosition(HostInstance* instance, double x, double y);
void Host_setAlarm(HostInstance* instance, int32_t alarm, int32_t steps);
// Everything GameMaker keeps about an instance, and how many numbers that was
int32_t Host_fields(HostInstance* instance, double fields[HOST_FIELDS]);

// Variables of an instance or, without one, of the global scope, in any order. Returns how many there are.
int32_t Host_variables(HostInstance* instance, HostVariable* variables);
void Host_setVariable(HostInstance* instance, int32_t variable, double number);
int32_t Host_arrayRows(EngineValue array);
// Writes as the game does, so whoever shares the array does not see the change
void Host_setElement(EngineValue* array, int32_t index, double number);
int32_t Host_arrayRow(EngineValue array, int32_t row, EngineValue** elements);

// Runs a code entry, as an event unless its type is HOST_NO_EVENT
EngineValue Host_run(int32_t code, HostInstance* self, HostInstance* other, int32_t object, int32_t type, int32_t subtype,
    EngineValue* arguments, int32_t count);

#ifdef __cplusplus
}
#endif

#endif
