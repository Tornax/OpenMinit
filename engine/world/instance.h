// Instance of an object in the current room
#pragma once

#include <array>
#include <cstdint>
#include <memory>

#include "core/variables.h"
#include "data/game_data.h"
#include "fields.h"

namespace engine {

struct Layer;

// Area an instance takes for collisions. Its right and bottom sides are just outside.
struct Box {
    double left, top, right, bottom;

    bool overlaps(const Box& other) const {
        return left < other.right && other.left < right && top < other.bottom && other.top < bottom;
    }
    bool contains(double x, double y) const { return left <= x && x < right && top <= y && y < bottom; }
};

struct Instance {
    static constexpr int ALARMS = 12;
    // Ids start here, anything below is an object
    static constexpr int FIRST_ID = 100000;

    Instance(int id, int object, float x, float y) : id(id), object(object), x(x), y(y), xPrevious(x), yPrevious(y), xStart(x), yStart(y) {
        alarms.fill(-1);
        fields.reset(createFields(object, *this));
    }

    // Takes the properties that its object gives to new instances
    void adopt(int object, const ObjectType& type);
    // Becomes of another object and keeps its variables. Returns where they were, which code that is running may still use.
    std::unique_ptr<Fields> changeFields(int object);

    // The variable of the game with that number, undefined if it is new
    Value& variable(int number);
    // Null when it was never set
    const Value* findVariable(int number) const;
    void forEachVariable(const VisitField& visit);

    // Speed is kept both as a length and direction and as two components, and each change updates the other pair
    void updateComponents();
    void updateSpeed();
    void addMotion(double direction, double speed);

    int id;
    int object;
    float x, y;
    float xPrevious, yPrevious;
    float xStart, yStart;

    bool active = true;
    bool destroyed = false;
    bool visible = true;
    bool solid = false;
    bool persistent = false;
    // Its Create event only runs once
    bool created = false;
    bool outsideRoom = false;

    int sprite = NO_ASSET;
    int mask = NO_ASSET;
    float imageIndex = 0;
    float imageSpeed = 1;
    float xScale = 1, yScale = 1;
    double angle = 0;
    float alpha = 1;
    uint32_t blend = 0xFFFFFF;

    int depth = 0;
    Layer* layer = nullptr;

    float speed = 0, direction = 0;
    float hSpeed = 0, vSpeed = 0;
    float friction = 0;
    float gravity = 0, gravityDirection = 270;

    std::array<int, ALARMS> alarms;
    // Never null
    std::unique_ptr<Fields> fields;
    // Variables that something gave to this instance without its object having a field for them, or null
    std::unique_ptr<Variables> strays;

    // Last area worked out and what it depended on
    struct {
        const Sprite* sprite = nullptr;
        float x, y, xScale, yScale;
        double angle;
        Box box;
    } bounds;
};

}  // namespace engine
