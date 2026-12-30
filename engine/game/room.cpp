// Going from one room to the next
#include "core/fatal.h"
#include "game/game.h"

namespace engine {

void Game::start() {
    startTime_ = platform.nanoseconds();
    for (int entry : data.startCode) {
        run(code[entry], {});
    }
    enterRoom(data.roomOrder.front());
    fireAll(events::ROOM_START);
}

void Game::changeRoom() {
    if (!isLeaving()) {
        return;
    }
    int next = std::exchange(pendingRoom_, NO_ROOM);
    painter.recording.cut();
    if (next == RESTART) {
        reset();
        start();
        return;
    }
    if (next < 0 || next >= static_cast<int>(data.rooms.size())) {
        fatal("there is no room %d", next);
    }
    fireAll(events::ROOM_END);
    enterRoom(next);
    fireAll(events::ROOM_START);
    sweep();
}

// Back to how everything was before starting. The code of the start gives the global variables their values again.
void Game::reset() {
    world.clear();
    layers.clear();
    views.clear();
    answers_.clear();
    nextRequest_ = 1;
    asyncMap = -1;
    surfaces.removeAll();
    sprites.forEachMadeId([&](int id) { deleteSprite(id); });
    containers = {};
    forgetGlobals();
    gamepads.announceAgain();
}

void Game::enterRoom(int index) {
    const Room& next = data.rooms[index];
    roomIndex_ = index;
    InstanceList travelers = world.takePersistent();
    views.enter(next);
    layers.enter(next, travelers);
    // Those of the room go first in every list, even if the travelers are older
    for (const RoomInstance& placed : next.instances) {
        if (placed.object >= 0 && world.find(placed.id) == nullptr) {
            Instance& instance = world.create(placed.id, placed.object, placed.x, placed.y);
            instance.xScale = placed.scaleX;
            instance.yScale = placed.scaleY;
            instance.angle = placed.rotation;
        }
    }
    layers.place(next, world);
    world.rejoin(travelers);
    for (Instance* instance : world.all()) {
        if (instance->layer == nullptr) {
            layers.move(*instance, instance->depth);
        }
    }
    createRoomInstances(next);
}

// Runs the events of the new instances. Changes of depth wait until all of them are done.
void Game::createRoomInstances(const Room& room) {
    holdingDepths_ = true;
    for (const RoomInstance& placed : room.instances) {
        Instance* instance = world.find(placed.id);
        if (instance == nullptr || instance->created) {
            continue;
        }
        instance->created = true;
        fire(*instance, events::PRE_CREATE);
        fire(*instance, events::CREATE);
        if (placed.creationCode >= 0 && !instance->destroyed) {
            run(code[placed.creationCode], {instance, nullptr, events::CREATE, instance->object, {}});
        }
    }
    holdingDepths_ = false;
    for (int id : std::exchange(heldDepths_, {})) {
        if (Instance* instance = world.find(id)) {
            layers.move(*instance, instance->depth);
        }
    }
}

}  // namespace engine
