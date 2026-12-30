// Events of the objects, with what each one inherits already worked out.
// Only the kinds of event that this game has are listed.
#pragma once

#include <vector>

#include "bridge.h"
#include "data/game_data.h"

namespace engine {

enum class EventType {
    Create = 0,
    Destroy = 1,
    Alarm = 2,
    Step = 3,
    Collision = 4,
    Other = 7,
    Draw = 8,
    KeyPress = 9,
    PreCreate = 14,
};

struct Event {
    EventType type;
    int subtype = 0;

    int key() const { return static_cast<int>(type) << 16 | subtype; }
};

namespace events {

constexpr Event CREATE{EventType::Create}, DESTROY{EventType::Destroy}, PRE_CREATE{EventType::PreCreate};
constexpr Event STEP{EventType::Step, 0}, BEGIN_STEP{EventType::Step, 1}, END_STEP{EventType::Step, 2};
constexpr Event OUTSIDE_ROOM{EventType::Other, 0}, GAME_END{EventType::Other, 3};
constexpr Event ROOM_START{EventType::Other, 4}, ROOM_END{EventType::Other, 5}, ANIMATION_END{EventType::Other, 7};
constexpr Event ASYNC_DIALOG{EventType::Other, 63}, ASYNC_SAVE_LOAD{EventType::Other, 72}, ASYNC_SYSTEM{EventType::Other, 75};
constexpr Event DRAW{EventType::Draw, 0}, DRAW_GUI{EventType::Draw, 64}, DRAW_END{EventType::Draw, 73}, DRAW_POST{EventType::Draw, 77};

}  // namespace events

// Code that an object runs for an event. The owner is the object that wrote it, itself or an ancestor.
struct Handler {
    Event event;
    NativeCode code;
    int owner;
};

class EventTable {
public:
    EventTable(const GameData& data, const std::vector<NativeCode>& code);

    // Null when the object does nothing for the event
    const Handler* find(int object, Event event) const;
    // Objects that do something for an event, in order
    const std::vector<int>& responders(Event event) const;
    // Collision events of an object, sorted by the object they collide with
    const std::vector<Handler>& collisions(int object) const { return objects_[object].collisions; }
    // The collision event that applies against an object, which is the one for its closest ancestor
    const Handler* findCollision(int object, int against) const;

    const std::vector<int>& collidingObjects() const { return collidingObjects_; }
    int parentOf(int object) const { return objects_[object].parent; }

private:
    struct Entry {
        int parent;
        std::vector<Handler> handlers;  // sorted by event
        std::vector<Handler> collisions;
    };

    std::vector<Entry> objects_;
    std::vector<int> collidingObjects_;
    std::unordered_map<int, std::vector<int>> responders_;
};

}  // namespace engine
