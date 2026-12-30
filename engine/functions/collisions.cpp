// Questions about what an instance or a point touches
#include <algorithm>
#include <cmath>

#include "core/maths.h"
#include "functions/functions.h"

namespace engine {

// Self and other are asked for by the instance they are
static int targetOf(Game& game, int target) {
    const Running& running = game.running();
    if (target == ENGINE_SELF || target == ENGINE_OTHER) {
        const Instance* instance = target == ENGINE_OTHER && running.other != nullptr ? running.other : running.self;
        return instance != nullptr ? instance->id : ENGINE_NOONE;
    }
    return target;
}

static double idOf(const Instance* instance) { return instance != nullptr ? instance->id : ENGINE_NOONE; }

static Instance* place(Game& game, double x, double y, int target) {
    Instance* self = game.running().self;
    return self != nullptr ? game.collisions.findAt(*self, x, y, game.world.matching(targetOf(game, target))) : nullptr;
}

// First instance of the target that passes the test
template <class Test>
static Instance* findFirst(Game& game, int target, bool exceptSelf, Test test) {
    for (Instance* instance : game.world.matching(targetOf(game, target))) {
        if (instance->active && !(exceptSelf && instance == game.running().self) && test(*instance)) {
            return instance;
        }
    }
    return nullptr;
}

static Instance* findAtPoint(Game& game, double x, double y, int target, bool byShape, bool exceptSelf) {
    x = roundHalfEven(x);
    y = roundHalfEven(y);
    return findFirst(game, target, exceptSelf, [&](Instance& instance) { return game.collisions.contains(instance, x, y, byShape); });
}

static double findOnLine(Game& game, double x1, double y1, double x2, double y2, int target, bool, bool exceptSelf) {
    x1 = roundHalfEven(x1);
    y1 = roundHalfEven(y1);
    x2 = roundHalfEven(x2);
    y2 = roundHalfEven(y2);
    return idOf(findFirst(game, target, exceptSelf, [&](Instance& instance) { return game.collisions.crosses(instance, x1, y1, x2, y2); }));
}

// Between the closest sides of both boxes
static double distanceTo(Game& game, int target) {
    constexpr double FAR = 1e20;
    Instance* self = game.running().self;
    const Box* found = self != nullptr ? game.collisions.boxOf(*self) : nullptr;
    if (found == nullptr) {
        return 0;
    }
    const Box own = *found;
    double closest = FAR;
    for (Instance* instance : game.world.matching(targetOf(game, target))) {
        const Box* box = instance->active && instance != self ? game.collisions.boxOf(*instance) : nullptr;
        if (box != nullptr) {
            double dx = std::max({box->left - own.right, own.left - box->right, 0.0});
            double dy = std::max({box->top - own.bottom, own.top - box->bottom, 0.0});
            closest = std::min(closest, dx * dx + dy * dy);
        }
    }
    return std::sqrt(closest);
}

FunctionList collisionFunctions() {
    static const FunctionList list = {
        {"place_meeting", bind<[](Game& game, double x, double y, int target) { return place(game, x, y, target) != nullptr; }>},
        {"instance_place", bind<[](Game& game, double x, double y, int target) { return idOf(place(game, x, y, target)); }>},
        {"place_free", bind<[](Game& game, double x, double y) {
             Instance* self = game.running().self;
             return self == nullptr || game.collisions.isFree(*self, x, y);
         }>},
        {"position_meeting", bind<[](Game& game, double x, double y, int target) {
             return findAtPoint(game, x, y, target, true, false) != nullptr;
         }>},
        {"collision_point", bind<[](Game& game, double x, double y, int target, bool byShape, bool exceptSelf) {
             return idOf(findAtPoint(game, x, y, target, byShape, exceptSelf));
         }>},
        {"collision_line", bind<findOnLine>},
        {"distance_to_object", bind<distanceTo>},
        {"move_bounce_solid", bind<[](Game& game, bool advanced) {
             if (Instance* self = game.running().self) {
                 game.collisions.bounceOffSolids(*self, advanced);
             }
         }>},
        {"move_contact_solid", bind<[](Game& game, double direction, double distance) {
             if (Instance* self = game.running().self) {
                 game.collisions.moveUntilSolid(*self, direction, distance);
             }
         }>},
    };
    return list;
}

}  // namespace engine
