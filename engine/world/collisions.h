// Shapes of the instances and whether they touch
#pragma once

#include "world/sprites.h"
#include "world/world.h"

namespace engine {

class Collisions {
public:
    Collisions(const Sprites& sprites, World& world) : sprites_(sprites), world_(world) {}

    // Area of an instance, or null if it has no sprite and touches nothing
    const Box* boxOf(Instance& instance) const;
    bool touch(Instance& a, Instance& b) const;
    bool contains(Instance& instance, double x, double y, bool byShape) const;
    bool crosses(Instance& instance, double x1, double y1, double x2, double y2) const;

    // What an instance would touch if it was somewhere else
    Instance* findAt(Instance& instance, double x, double y, std::span<Instance* const> candidates) const;
    bool isFree(Instance& instance, double x, double y) const;

    void bounceOffSolids(Instance& instance, bool advanced) const;
    void moveUntilSolid(Instance& instance, double direction, double distance) const;

private:
    const Sprite* shapeOf(const Instance& instance) const;
    static bool coversPixel(const Sprite& sprite, const Instance& instance, double x, double y);

    const Sprites& sprites_;
    World& world_;
};

}  // namespace engine
