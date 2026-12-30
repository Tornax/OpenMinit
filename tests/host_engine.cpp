// Runs the scenarios on the new engine
#define Engine_call Engine_callDirect
#define Engine_findFunction Engine_findDirect
#include "bridge.cpp"
#undef Engine_call
#undef Engine_findFunction

#include "graphics/gl_device.h"
#include "host.h"
#include "screen.h"

namespace {

struct TracedFunction {
    std::string name;
    Function function;
};

class TestPlatform : public Platform {
public:
    int64_t nanoseconds() override { return testNanoseconds; }
    int64_t date() override { return testDate; }
};

TestPlatform platform;
Screen screen;

Instance* unwrap(HostInstance* instance) { return reinterpret_cast<Instance*>(instance); }
HostInstance* wrap(Instance* instance) { return reinterpret_cast<HostInstance*>(instance); }

constexpr int WINDOWS = 0;

std::vector<Sample> heard(HOST_FRAME_SAMPLES);

// Adds what the window shows to the file FILM, with a byte for each pixel
void film() {
    static std::FILE* file = std::getenv("FILM") != nullptr ? std::fopen(std::getenv("FILM"), "wb") : nullptr;
    if (file == nullptr || screen.pixels == nullptr) {
        return;
    }
    const uint8_t* pixels = Screen_read(&screen);
    std::vector<uint8_t> reds(static_cast<size_t>(screen.width) * screen.height);
    for (size_t i = 0; i < reds.size(); i++) {
        reds[i] = pixels[i * 4];
    }
    std::fwrite(reds.data(), 1, reds.size(), file);
}

// What the sound functions of the reference answer without sound
Value silentAnswer(const std::string& name) {
    return name == "audio_play_sound" ? Value(-1.0) : name == "audio_is_playing" ? Value(false) : name == "audio_sound_length" ? Value(1.0) : Value();
}

}  // namespace

extern "C" {

EngineFunction Engine_findFunction(const char* name) {
    Function function = findFunction(name);
    return function != nullptr ? reinterpret_cast<EngineFunction>(new TracedFunction{name, function}) : nullptr;
}

EngineValue Engine_call(EngineFunction function, EngineValue* arguments, int32_t count) {
    const TracedFunction& traced = *reinterpret_cast<TracedFunction*>(function);
    Test_beforeCall(traced.name.c_str(), arguments, count);
    bool isSilent = !Test_hasSound() && traced.name.starts_with("audio_") && traced.name != "audio_exists";
    Value result = isSilent ? silentAnswer(traced.name) : traced.function(*currentGame, {arguments, count});
    Test_afterCall(traced.name.c_str(), result.borrow());
    return result.release();
}

const char* Host_name(void) { return "engine"; }

void Host_start(const char* data, const char* saves, uint32_t seed) {
    const GameData* gameData = new GameData(data);
    Settings settings;
    settings.gameFolder = std::string(data, std::string_view(data).rfind('/') + 1);
    settings.saveFolder = saves;
    settings.system = WINDOWS;
    settings.seed = seed;
    screen = Screen_open();
    Device* device = screen.pixels != nullptr ? new GlDevice : new Device;
    currentGame = new Game(*gameData, settings, platform, *device);
    if (screen.pixels != nullptr) {
        currentGame->window = {screen.width, screen.height};
    }
    currentGame->painter.recording.followsMovement = std::getenv("SMOOTH") != nullptr;
    currentGame->start();
}

void Host_setSaveFolder(const char* saves) { currentGame->files.setSaveFolder(saves); }

void Host_playFrame(void) {
    currentGame->step();
    currentGame->draw();
    currentGame->changeRoom();
    currentGame->endFrame();
    Recording& recording = currentGame->painter.recording;
    if (recording.followsMovement) {
        // As on a fast screen, where the last picture of a step has to be the same as always
        for (float progress : {0.5f, 1.0f}) {
            recording.playAt(progress);
            film();
        }
    } else {
        recording.play();
    }
    currentGame->mixer.mix(heard);
}

const float* Host_sound(void) { return Test_hasSound() ? &heard.data()->left : nullptr; }

const uint8_t* Host_picture(int32_t* width, int32_t* height) {
    *width = screen.width;
    *height = screen.height;
    return screen.pixels != nullptr ? Screen_read(&screen) : nullptr;
}

void Host_setKey(int32_t key, bool down) {
    if (down) {
        currentGame->keyboard.press(key);
    } else {
        currentGame->keyboard.release(key);
    }
}

void Host_enterRoom(int32_t room) {
    currentGame->goToRoom(room);
    currentGame->changeRoom();
}

int32_t Host_room(void) { return currentGame->roomIndex(); }
int32_t Host_pendingRoom(void) { return currentGame->pendingRoom(); }

void Host_randomState(uint32_t state[17]) {
    state[0] = currentGame->random.index();
    std::copy(currentGame->random.state().begin(), currentGame->random.state().end(), state + 1);
}

int32_t Host_instanceCount(void) { return static_cast<int32_t>(currentGame->world.all().size()); }
HostInstance* Host_instance(int32_t index) { return wrap(currentGame->world.all()[index]); }
HostInstance* Host_find(int32_t target) { return wrap(currentGame->world.findActive(target)); }

HostInstance* Host_create(double x, double y, int32_t object) {
    return wrap(&currentGame->create(x, y, currentGame->data.objects[object].depth, object, nullptr));
}

int32_t Host_id(HostInstance* instance) { return unwrap(instance)->id; }
bool Host_isDestroyed(HostInstance* instance) { return unwrap(instance)->destroyed; }

void Host_setPosition(HostInstance* instance, double x, double y) {
    unwrap(instance)->x = static_cast<float>(x);
    unwrap(instance)->y = static_cast<float>(y);
}

void Host_setAlarm(HostInstance* instance, int32_t alarm, int32_t steps) { unwrap(instance)->alarms[alarm] = steps; }

int32_t Host_fields(HostInstance* instance, double fields[HOST_FIELDS]) {
    const Instance& i = *unwrap(instance);
    int32_t count = 0;
    for (double field : std::initializer_list<double>{
             static_cast<double>(i.id), static_cast<double>(i.object), i.x, i.y, i.xPrevious, i.yPrevious, i.xStart, i.yStart,
             static_cast<double>(i.persistent), static_cast<double>(i.solid), static_cast<double>(i.active),
             static_cast<double>(i.destroyed), static_cast<double>(i.visible), static_cast<double>(i.mask),
             static_cast<double>(i.sprite), i.imageSpeed, i.imageIndex, i.xScale, i.yScale, i.alpha, i.angle,
             static_cast<double>(i.blend), static_cast<double>(i.depth), static_cast<double>(i.layer != nullptr ? i.layer->id : -1),
             i.speed, i.direction, i.hSpeed, i.vSpeed, i.friction, i.gravity, i.gravityDirection}) {
        fields[count++] = field;
    }
    for (int alarm : i.alarms) {
        fields[count++] = alarm;
    }
    return count;
}

int32_t Host_variables(HostInstance* instance, HostVariable* variables) {
    int32_t count = 0;
    auto add = [&](int number, EngineValue& value) { variables[count++] = {number, &value}; };
    if (instance != nullptr) {
        unwrap(instance)->forEachVariable(add);
    } else {
        forEachGlobal(add);
    }
    return count;
}

void Host_setVariable(HostInstance* instance, int32_t variable, double number) { unwrap(instance)->variable(variable) = number; }

int32_t Host_arrayRows(EngineValue array) { return static_cast<int32_t>(Value::at(array).array()->rows().size()); }

void Host_setElement(EngineValue* array, int32_t index, double number) { Engine_writeLocalElement(array, index, Value(number).release()); }

int32_t Host_arrayRow(EngineValue array, int32_t row, EngineValue** elements) {
    std::vector<Value>& values = Value::at(array).array()->rows()[row];
    *elements = reinterpret_cast<EngineValue*>(values.data());
    return static_cast<int32_t>(values.size());
}

EngineValue Host_run(int32_t code, HostInstance* self, HostInstance* other, int32_t object, int32_t type, int32_t subtype,
    EngineValue* arguments, int32_t count) {
    bool isEvent = type != HOST_NO_EVENT;
    Running running{unwrap(self), unwrap(other), {static_cast<EventType>(type), subtype}, isEvent ? object : NO_ASSET,
                    std::span<const EngineValue>(arguments, count)};
    return currentGame->run(currentGame->code[code], running).release();
}

}  // extern "C"
