// The game being played. It owns every part of the engine and moves them all one step at a time.
#pragma once

#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "audio/mixer.h"
#include "core/random.h"
#include "data/game_data.h"
#include "game/platform.h"
#include "graphics/device.h"
#include "graphics/painter.h"
#include "graphics/surfaces.h"
#include "input/gamepads.h"
#include "input/keyboard.h"
#include "storage/buffers.h"
#include "storage/containers.h"
#include "storage/files.h"
#include "world/collisions.h"
#include "world/events.h"
#include "world/layers.h"
#include "world/sprites.h"
#include "world/views.h"
#include "world/world.h"

namespace engine {

struct Settings {
    // Where the files that come with the game are, and where it leaves its own
    std::string gameFolder, saveFolder;
    std::string language = "en";
    int system = 0;
    // The same seed always gives the same game
    std::optional<uint32_t> seed;
};

// What the code in progress works on
struct Running {
    Instance* self = nullptr;
    Instance* other = nullptr;
    Event event{};
    // Object that wrote the event, whose parent gives the inherited one
    int owner = NO_ASSET;
    std::span<const EngineValue> arguments;
};

struct Window {
    int width, height;
    // Shown where the game does not draw
    uint32_t color = BLACK;
};

// Files the game saves or loads together
struct BufferTransfer {
    int buffer;
    std::string path;
    int offset, size;
    bool saving;
};

// Answer to something the game asked for, which reaches it later as an event
struct AsyncResult {
    Event event;
    std::vector<std::pair<std::string, Value>> fields;
};

class BuiltInVariables;

class Game {
public:
    static constexpr int NO_ROOM = -1;

    // Everything it is given except the settings has to outlive the game
    Game(const GameData& data, Settings settings, Platform& platform, Device& device);
    ~Game();

    // ===[ Playing ]===

    void start();
    void step();
    void draw();
    // As it is when its object does not draw anything else
    void drawInstance(const Instance& instance);
    // Goes to the room the game asked for, once everything is drawn
    void changeRoom();
    // Forgets the keys and buttons of the last step
    void endFrame();

    void goToRoom(int room) { pendingRoom_ = room; }
    void restart() { pendingRoom_ = RESTART; }
    void end() { over_ = true; }
    bool isOver() const { return over_; }
    int pendingRoom() const { return pendingRoom_; }
    int roomIndex() const { return roomIndex_; }
    const Room& room() const { return data.rooms[roomIndex_]; }
    // Nanoseconds since the game started
    int64_t playedTime() { return platform.nanoseconds() - startTime_; }

    // ===[ Instances ]===

    Instance& create(double x, double y, int depth, int object, const Instance* creator);
    void destroy(Instance& instance, bool runEvents = true);
    void change(Instance& instance, int object, bool runEvents);
    void setDepth(Instance& instance, int depth);
    void setSprite(Instance& instance, int sprite);
    // Only those the game made
    void deleteSprite(int id);

    // ===[ Code ]===

    Value run(NativeCode code, const Running& running);
    // Runs the event of an instance, if its object does something for it
    void fire(Instance& instance, Event event, Instance* other = nullptr) { fireFrom(instance.object, instance, event, other); }
    // Runs the event as if the instance was of another object
    void fireFrom(int object, Instance& instance, Event event, Instance* other);
    const Running& running() const { return running_; }

    // Loops of the with statement. They change what self and other are until they end.
    bool beginWith(int target);
    bool nextWith();
    void leaveWith();

    // ===[ Variables ]===

    // By the number of whatever has them, or one of the scopes of the bridge
    EngineValue read(int scope, int variable);
    EngineValue read(int scope, int variable, int index);
    void write(int scope, int variable, Value value);
    void write(int scope, int variable, int index, Value value);
    // Those that GameMaker keeps about an instance
    EngineValue readBuiltIn(const Instance& instance, int variable, int index);
    void writeBuiltIn(Instance& instance, int variable, int index, const Value& value);
    // Number of a variable by its name, or -1
    int variableNamed(std::string_view name) const;

    void answerLater(AsyncResult result) { answers_.push_back(std::move(result)); }
    // Number for each thing the game asks for
    int nextRequest() { return nextRequest_++; }

    // ===[ Parts ]===

    const Settings settings;
    Platform& platform;
    const GameData& data;
    std::vector<NativeCode> code;
    const EventTable events;
    Sprites sprites;
    World world;
    Layers layers;
    Views views;
    Collisions collisions;
    Random random;
    Keyboard keyboard;
    Gamepads gamepads;
    Containers containers;
    Buffers buffers;
    Files files;
    Mixer mixer;
    // Folder of the files being gathered to go together, if any
    std::optional<std::string> transferGroup;
    std::vector<BufferTransfer> transfers;
    Device& device;
    Window window;
    Painter painter;
    Surfaces surfaces;
    // Unless the game does it, the engine puts the room on the window
    bool showsRoom = true;
    // Size of the interface, or 0 for that of the window
    int interfaceWidth = 0, interfaceHeight = 0;
    // How many the game has prepared. It never draws with them, only their numbers matter.
    int vertexFormats = 0, vertexBuffers = 0;
    // Map with the answer being given to the game, or -1
    int asyncMap = -1;

private:
    static constexpr int RESTART = -200;

    struct WithLoop {
        Instance *self, *other;
        size_t next;   // place of the next target
        size_t first;  // where its targets start
    };

    void fireHandler(const Handler& handler, Instance& instance, Instance* other);
    bool isBlocked(const Instance& instance, Event event) const;
    bool isLeaving() const { return pendingRoom_ != NO_ROOM; }

    // Parts of a step
    void animate();
    void beginStep();
    void runAlarms();
    void pressKeys();
    void normalStep();
    void move();
    void checkOutside();
    void giveAnswers();
    void collide();
    void endStep();
    void followTargets();
    void collidePair(Instance& self, Instance& other, const Handler& handler);
    void fireByObject(Event event);
    void fireAll(Event event);

    Target windowTarget(float width, float height) const;
    Target roomTarget(const Port& port, const Camera& camera) const;
    void drawViews();
    void drawView();
    void drawElement(const Layer& layer, const LayerElement& element);
    void showRoom();
    void fireDrawing(Event event);

    void enterRoom(int room);
    void createRoomInstances(const Room& room);
    void sweep();
    void reset();
    // Those of a game played before in the same program would still be there
    static void forgetGlobals();

    // Reads a variable. What GameMaker keeps itself, or what is read from nobody, already is the element at that index.
    EngineValue readWhole(int scope, int variable, int index, bool* isElement);
    // Instance that a scope stands for, or null
    Instance* resolve(int scope) const;
    // Runs write(Instance&) for everything a scope stands for
    template <class Write>
    void forEachIn(int scope, Write write);

    std::unordered_map<std::string_view, int> variableNumbers_;
    std::unique_ptr<BuiltInVariables> builtIns_;
    int creatorVariable_;

    Running running_;
    std::vector<WithLoop> withLoops_;
    InstanceList withTargets_;

    std::vector<AsyncResult> answers_;
    int nextRequest_ = 1;

    int roomIndex_ = 0;
    int pendingRoom_ = NO_ROOM;
    bool over_ = false;
    int64_t startTime_ = 0;
    // While a room is being filled its instances stay in their layers
    bool holdingDepths_ = false;
    std::vector<int> heldDepths_;
};

}  // namespace engine
