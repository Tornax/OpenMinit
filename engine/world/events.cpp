#include "world/events.h"

#include <algorithm>

namespace engine {

static bool comesBefore(const Handler& handler, int key) { return handler.event.key() < key; }

static const Handler* findIn(const std::vector<Handler>& handlers, Event event) {
    auto found = std::lower_bound(handlers.begin(), handlers.end(), event.key(), comesBefore);
    return found != handlers.end() && found->event.key() == event.key() ? &*found : nullptr;
}

EventTable::EventTable(const GameData& data, const std::vector<NativeCode>& code) {
    int count = static_cast<int>(data.objects.size());
    objects_.resize(count);
    for (int object = 0; object < count; object++) {
        Entry& entry = objects_[object];
        entry.parent = data.objects[object].parent;
        // The closest definition of an event hides those of the ancestors
        for (int owner = object; owner >= 0; owner = data.objects[owner].parent) {
            for (const ObjectEvent& event : data.objects[owner].events) {
                Handler handler{{static_cast<EventType>(event.type), event.subtype}, code[event.code], owner};
                std::vector<Handler>& list = handler.event.type == EventType::Collision ? entry.collisions : entry.handlers;
                if (std::none_of(list.begin(), list.end(), [&](const Handler& h) { return h.event.key() == handler.event.key(); })) {
                    list.push_back(handler);
                }
            }
        }
        for (std::vector<Handler>* list : {&entry.handlers, &entry.collisions}) {
            std::sort(list->begin(), list->end(), [](const Handler& a, const Handler& b) { return a.event.key() < b.event.key(); });
        }
        for (const Handler& handler : entry.handlers) {
            responders_[handler.event.key()].push_back(object);
        }
        if (!entry.collisions.empty()) {
            collidingObjects_.push_back(object);
        }
    }
}

const Handler* EventTable::find(int object, Event event) const {
    return event.type == EventType::Collision ? findIn(objects_[object].collisions, event) : findIn(objects_[object].handlers, event);
}

const std::vector<int>& EventTable::responders(Event event) const {
    static const std::vector<int> none;
    auto found = responders_.find(event.key());
    return found != responders_.end() ? found->second : none;
}

const Handler* EventTable::findCollision(int object, int against) const {
    for (int target = against; target >= 0; target = objects_[target].parent) {
        if (const Handler* handler = findIn(objects_[object].collisions, {EventType::Collision, target})) {
            return handler;
        }
    }
    return nullptr;
}

}  // namespace engine
