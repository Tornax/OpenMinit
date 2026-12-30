// Creating, finding and moving instances, and changing rooms
#include <cmath>

#include "functions/functions.h"

namespace engine {

static double createAtDepth(Game& game, double x, double y, int depth, int object) {
    if (!game.world.isObject(object)) {
        return ENGINE_NOONE;
    }
    return game.create(x, y, depth, object, game.running().self).id;
}

static void destroy(Game& game, Arguments arguments) {
    if (arguments.count() == 0) {
        if (Instance* self = game.running().self) {
            game.destroy(*self);
        }
        return;
    }
    int target = arguments[0].int32();
    bool runEvents = arguments.count() < 2 || arguments[1].truth();
    if (game.world.isObject(target)) {
        for (Instance* instance : game.world.copyOf(game.world.ofObject(target))) {
            if (instance->active) {
                game.destroy(*instance, runEvents);
            }
        }
    } else if (Instance* instance = game.world.findActive(target)) {
        game.destroy(*instance, runEvents);
    }
}

static void change(Game& game, int object, bool runEvents) {
    if (game.running().self != nullptr && game.world.isObject(object)) {
        game.change(*game.running().self, object, runEvents);
    }
}

static double count(Game& game, int object) {
    double count = 0;
    for (const Instance* instance : game.world.ofObject(object)) {
        count += instance->active;
    }
    return count;
}

// Instance of an object for which better(distance, best) holds against all the others
template <class Better>
static double findByDistance(Game& game, double x, double y, int object, Better better) {
    double best = 0;
    int found = ENGINE_NOONE;
    for (const Instance* instance : game.world.matching(object)) {
        double dx = instance->x - x, dy = instance->y - y, distance = dx * dx + dy * dy;
        if (instance->active && (found == ENGINE_NOONE || better(distance, best))) {
            best = distance;
            found = instance->id;
        }
    }
    return found;
}

static double nearest(Game& game, double x, double y, int object) {
    return findByDistance(game, x, y, object, [](double distance, double best) { return distance < best; });
}

static double furthest(Game& game, double x, double y, int object) {
    return findByDistance(game, x, y, object, [](double distance, double best) { return distance > best; });
}

static void setActive(Game& game, int target, bool active) {
    for (Instance* instance : game.world.matching(target)) {
        if (!instance->destroyed) {
            instance->active = active;
        }
    }
}

static void deactivateAll(Game& game, bool exceptSelf) {
    for (Instance* instance : game.world.all()) {
        if (!instance->destroyed && !(exceptSelf && instance == game.running().self)) {
            instance->active = false;
        }
    }
}

// Runs the event as the parent of the object that wrote the code in progress
static double inherited(Game& game) {
    const Running& running = game.running();
    if (running.self != nullptr && running.owner >= 0) {
        game.fireFrom(game.events.parentOf(running.owner), *running.self, running.event, running.other);
    }
    return 0;
}

static double perform(Game& game, int type, int subtype) {
    const Running& running = game.running();
    if (running.self != nullptr) {
        game.fireFrom(running.self->object, *running.self, {static_cast<EventType>(type), subtype}, running.other);
    }
    return 0;
}

static double snap(Game& game, double width, double height) {
    if (Instance* self = game.running().self) {
        auto toGrid = [](double position, double size) {
            return size > 0 ? static_cast<float>(std::floor(position / size + 0.5) * size) : static_cast<float>(position);
        };
        self->x = toGrid(self->x, width);
        self->y = toGrid(self->y, height);
    }
    return 0;
}

FunctionList instanceFunctions() {
    static const FunctionList list = {
        {"instance_create_depth", bind<createAtDepth>},
        {"instance_destroy", bind<destroy>},
        {"instance_change", bind<change>},
        {"instance_exists", bind<[](Game& game, int target) { return game.world.findActive(target) != nullptr; }>},
        {"instance_number", bind<count>},
        {"instance_nearest", bind<nearest>},
        {"instance_furthest", bind<furthest>},
        {"instance_activate_all", bind<[](Game& game) { setActive(game, ENGINE_ALL, true); }>},
        {"instance_activate_object", bind<[](Game& game, int target) { setActive(game, target, true); }>},
        {"instance_deactivate_all", bind<deactivateAll>},
        {"instance_deactivate_object", bind<[](Game& game, int target) { setActive(game, target, false); }>},
        {"event_inherited", bind<inherited>},
        {"event_perform", bind<perform>},
        {"move_snap", bind<snap>},
        {"motion_add", bind<[](Game& game, double direction, double speed) {
             if (Instance* self = game.running().self) {
                 self->addMotion(direction, speed);
             }
         }>},
        {"asset_get_index", bind<[](Game& game, const std::string& name) { return static_cast<double>(game.data.find(name)); }>},
        {"room_goto", bind<[](Game& game, int room) { game.goToRoom(room); }>},
        {"room_exists", bind<[](Game& game, int room) { return room >= 0 && room < static_cast<int>(game.data.rooms.size()); }>},
        {"room_get_name", bind<[](Game& game, int room) {
             bool exists = room >= 0 && room < static_cast<int>(game.data.rooms.size());
             return std::string(exists ? game.data.rooms[room].name : "<undefined>");
         }>},
        {"game_restart", bind<[](Game& game) { game.restart(); }>},
        {"game_end", bind<[](Game& game) { game.end(); }>},
    };
    return list;
}

}  // namespace engine
