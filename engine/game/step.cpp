// One step of the game, in the order GameMaker does things
#include <algorithm>
#include <cmath>

#include "core/maths.h"
#include "game/game.h"

namespace engine {

void Game::step() {
    painter.recording.startStep();
    for (Instance* instance : world.all()) {
        if (instance->active) {
            instance->xPrevious = instance->x;
            instance->yPrevious = instance->y;
        }
    }
    animate();
    // The step is left halfway as soon as the game asks for another room
    for (void (Game::*part)() : {&Game::beginStep, &Game::runAlarms, &Game::pressKeys, &Game::normalStep, &Game::move,
                                 &Game::checkOutside, &Game::giveAnswers, &Game::collide, &Game::endStep, &Game::followTargets}) {
        (this->*part)();
        if (isLeaving()) {
            break;
        }
    }
    sweep();
}

void Game::beginStep() { fireByObject(events::BEGIN_STEP); }
void Game::normalStep() { fireByObject(events::STEP); }
void Game::endStep() { fireByObject(events::END_STEP); }
void Game::followTargets() { views.follow(world, room()); }

void Game::fireByObject(Event event) {
    // Every list is taken before the first event, so what those create waits for the next step
    InstanceList targets;
    for (int object : events.responders(event)) {
        const InstanceList& list = world.ofExactObject(object);
        targets.insert(targets.end(), list.begin(), list.end());
    }
    for (Instance* instance : targets) {
        if (instance->active) {
            fire(*instance, event);
        }
    }
}

void Game::fireAll(Event event) {
    for (Instance* instance : world.copyOf(world.all())) {
        if (instance->active) {
            fire(*instance, event);
        }
    }
}

// Goes over the list itself, because the events at the end of an image can create more instances
void Game::animate() {
    for (size_t i = 0; i < world.all().size(); i++) {
        Instance& instance = *world.all()[i];
        if (!instance.active) {
            continue;
        }
        const Sprite* sprite = sprites.find(instance.sprite);
        if (sprite == nullptr) {
            instance.imageIndex += instance.imageSpeed;
            continue;
        }
        if (sprite->playbackPerStep) {
            instance.imageIndex += instance.imageSpeed * sprite->playbackSpeed;
        } else {
            double framesPerStep = 1.0 / data.stepsPerSecond * sprite->playbackSpeed;
            instance.imageIndex = static_cast<float>(instance.imageIndex + framesPerStep * instance.imageSpeed);
        }
        float frames = static_cast<float>(sprite->frameCount());
        if (instance.imageIndex >= frames) {
            instance.imageIndex -= frames;
            fire(instance, events::ANIMATION_END);
        } else if (instance.imageIndex < 0) {
            instance.imageIndex += frames;
            fire(instance, events::ANIMATION_END);
        }
    }
}

void Game::runAlarms() {
    // Instances born from an alarm start counting in the next step
    int firstNewId = world.nextId();
    for (int alarm = 0; alarm < Instance::ALARMS; alarm++) {
        Event event{EventType::Alarm, alarm};
        for (int object : events.responders(event)) {
            for (Instance* instance : world.copyOf(world.ofExactObject(object))) {
                if (!instance->active || instance->id >= firstNewId || instance->alarms[alarm] <= 0) {
                    continue;
                }
                if (--instance->alarms[alarm] == 0) {
                    instance->alarms[alarm] = -1;
                    fire(*instance, event);
                }
            }
        }
    }
}

void Game::pressKeys() {
    for (int key = 0; key < Keyboard::KEYS; key++) {
        if (keyboard.isPressed(key)) {
            fireByObject({EventType::KeyPress, key});
        }
    }
}

void Game::move() {
    for (Instance* instance : world.all()) {
        if (!instance->active) {
            continue;
        }
        if (instance->friction != 0) {
            float speed = instance->speed, slowed = speed > 0 ? speed - instance->friction : speed + instance->friction;
            bool stops = (speed > 0 && slowed < 0) || (speed < 0 && slowed > 0);
            instance->speed = speed == 0 || stops ? 0 : slowed;
            instance->updateComponents();
        }
        if (instance->gravity != 0) {
            instance->addMotion(instance->gravityDirection, instance->gravity);
        }
        instance->x += instance->hSpeed;
        instance->y += instance->vSpeed;
    }
}

// The event is for the moment of leaving, not for every step outside
void Game::checkOutside() {
    for (int object : events.responders(events::OUTSIDE_ROOM)) {
        for (Instance* instance : world.copyOf(world.ofExactObject(object))) {
            if (!instance->active) {
                continue;
            }
            const Box* found = collisions.boxOf(*instance);
            Box box = found != nullptr ? *found : Box{instance->x, instance->y, instance->x, instance->y};
            bool outside = box.right < 0 || box.left > room().width || box.bottom < 0 || box.top > room().height;
            if (outside && !instance->outsideRoom) {
                fire(*instance, events::OUTSIDE_ROOM);
            }
            instance->outsideRoom = outside;
            if (isLeaving()) {
                return;
            }
        }
    }
}

void Game::giveAnswers() {
    std::vector<AsyncResult> answers;
    for (int i = 0; i < Gamepads::COUNT; i++) {
        Gamepad& device = *gamepads.device(i);
        if (device.connected != device.announced) {
            device.announced = device.connected;
            answers.push_back({events::ASYNC_SYSTEM,
                               {{"event_type", device.connected ? "gamepad discovered" : "gamepad lost"},
                                {"pad_index", static_cast<double>(i)}}});
        }
    }
    std::move(answers_.begin(), answers_.end(), std::back_inserter(answers));
    answers_.clear();
    for (AsyncResult& answer : answers) {
        Map map;
        for (auto& [key, value] : answer.fields) {
            map.set(key, {std::move(value)});
        }
        asyncMap = containers.maps.add(std::move(map));
        fireAll(answer.event);
        containers.destroyMap(asyncMap);
        asyncMap = -1;
    }
}

void Game::collide() {
    for (int object : events.collidingObjects()) {
        for (Instance* self : world.copyOf(world.ofExactObject(object))) {
            for (const Handler& handler : events.collisions(object)) {
                int target = handler.event.subtype;
                InstanceList others = world.ofObject(target);
                std::sort(others.begin(), others.end(), [](const Instance* a, const Instance* b) {
                    return a->object != b->object ? a->object < b->object : a->id < b->id;
                });
                for (Instance* other : others) {
                    if (!self->active || !other->active || self == other) {
                        continue;
                    }
                    // An event against a closer relative of the other one takes the place of this one.
                    // What this one does is asked each time, since the event before may have made it another object.
                    const Handler* closest = events.findCollision(self->object, other->object);
                    if (closest != nullptr && closest->event.subtype == target && collisions.touch(*self, *other)) {
                        collidePair(*self, *other, *closest);
                    }
                }
            }
        }
    }
}

// Solids push back. Both go where they were before touching, and after the event they move again if there is room.
void Game::collidePair(Instance& self, Instance& other, const Handler& handler) {
    auto goBack = [&] {
        for (Instance* instance : {&self, &other}) {
            instance->x = instance->xPrevious;
            instance->y = instance->yPrevious;
        }
    };
    bool solid = self.solid || other.solid;
    if (solid) {
        goBack();
    }
    fireHandler(handler, self, &other);
    if (!solid || !self.active || !other.active) {
        return;
    }
    // The other one gets its event now, because it may not be touching anything when its turn comes
    if (const Handler* reverse = events.findCollision(other.object, self.object)) {
        fireHandler(*reverse, other, &self);
    }
    if (!self.active || !other.active) {
        return;
    }
    for (Instance* instance : {&self, &other}) {
        instance->x += instance->hSpeed;
        instance->y += instance->vSpeed;
    }
    if (collisions.touch(self, other)) {
        goBack();
    }
}

}  // namespace engine
