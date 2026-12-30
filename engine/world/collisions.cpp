#include "world/collisions.h"

#include <algorithm>
#include <cmath>

#include "core/maths.h"

namespace engine {

// Smaller angles count as none
constexpr double ANGLE_LIMIT = 0.0001;
constexpr double SCALE_LIMIT = 0.0001;

const Sprite* Collisions::shapeOf(const Instance& instance) const {
    return sprites_.find(instance.mask >= 0 ? instance.mask : instance.sprite);
}

const Box* Collisions::boxOf(Instance& instance) const {
    const Sprite* sprite = shapeOf(instance);
    if (sprite == nullptr) {
        return nullptr;
    }
    auto& known = instance.bounds;
    if (known.sprite == sprite && known.x == instance.x && known.y == instance.y && known.xScale == instance.xScale &&
        known.yScale == instance.yScale && known.angle == instance.angle) {
        return &known.box;
    }
    double left = instance.xScale * static_cast<double>(sprite->left - sprite->originX);
    double right = instance.xScale * static_cast<double>(sprite->right + 1 - sprite->originX);
    double top = instance.yScale * static_cast<double>(sprite->top - sprite->originY);
    double bottom = instance.yScale * static_cast<double>(sprite->bottom + 1 - sprite->originY);
    if (std::fabs(instance.angle) > ANGLE_LIMIT) {
        // Box around the four turned corners
        double cosine = engine::cosine(instance.angle * PI / 180.0), sine = engine::sine(instance.angle * PI / 180.0);
        auto [minX, maxX] = std::minmax({cosine * left + sine * top, cosine * right + sine * top, cosine * left + sine * bottom,
                                         cosine * right + sine * bottom});
        auto [minY, maxY] = std::minmax({-sine * left + cosine * top, -sine * right + cosine * top, -sine * left + cosine * bottom,
                                         -sine * right + cosine * bottom});
        left = minX;
        right = maxX;
        top = minY;
        bottom = maxY;
    }
    // A negative scale turns the box around
    known.box = {roundHalfEven(instance.x + std::min(left, right)), roundHalfEven(instance.y + std::min(top, bottom)),
                 roundHalfEven(instance.x + std::max(left, right)), roundHalfEven(instance.y + std::max(top, bottom))};
    known.sprite = sprite;
    known.x = instance.x;
    known.y = instance.y;
    known.xScale = instance.xScale;
    known.yScale = instance.yScale;
    known.angle = instance.angle;
    return &known.box;
}

bool Collisions::coversPixel(const Sprite& sprite, const Instance& instance, double x, double y) {
    if (std::fabs(instance.xScale) < SCALE_LIMIT || std::fabs(instance.yScale) < SCALE_LIMIT) {
        return false;
    }
    double dx = x - instance.x, dy = y - instance.y;
    if (std::fabs(instance.angle) > ANGLE_LIMIT) {
        double cosine = engine::cosine(instance.angle * PI / 180.0), sine = engine::sine(instance.angle * PI / 180.0);
        double turnedX = cosine * dx - sine * dy;
        dy = sine * dx + cosine * dy;
        dx = turnedX;
    }
    int column = static_cast<int>(dx / instance.xScale + sprite.originX);
    int row = static_cast<int>(dy / instance.yScale + sprite.originY);
    if (column < std::max(sprite.left, 0) || column > std::min(sprite.right, sprite.width - 1) || row < std::max(sprite.top, 0) ||
        row > std::min(sprite.bottom, sprite.height - 1)) {
        return false;
    }
    if (sprite.masks.empty()) {
        return true;
    }
    const uint8_t* mask = sprite.masks[static_cast<uint32_t>(instance.imageIndex) % sprite.masks.size()];
    return mask[row * ((sprite.width + 7) / 8) + column / 8] >> (7 - column % 8) & 1;
}

bool Collisions::touch(Instance& a, Instance& b) const {
    const Box *first = boxOf(a), *second = boxOf(b);
    if (first == nullptr || second == nullptr || !first->overlaps(*second)) {
        return false;
    }
    const Sprite &shapeA = *shapeOf(a), &shapeB = *shapeOf(b);
    if (shapeA.masks.empty() && shapeB.masks.empty()) {
        return true;
    }
    // Looks for a pixel that both cover. This version of GameMaker tries the ones just outside of the boxes too.
    int lastX = static_cast<int>(std::min(first->right, second->right));
    int lastY = static_cast<int>(std::min(first->bottom, second->bottom));
    for (int y = static_cast<int>(std::max(first->top, second->top)); y <= lastY; y++) {
        for (int x = static_cast<int>(std::max(first->left, second->left)); x <= lastX; x++) {
            if (coversPixel(shapeA, a, x, y) && coversPixel(shapeB, b, x, y)) {
                return true;
            }
        }
    }
    return false;
}

bool Collisions::contains(Instance& instance, double x, double y, bool byShape) const {
    const Box* box = boxOf(instance);
    if (box == nullptr || !box->contains(x, y)) {
        return false;
    }
    const Sprite& shape = *shapeOf(instance);
    return !byShape || shape.masks.empty() || coversPixel(shape, instance, x, y);
}

bool Collisions::crosses(Instance& instance, double x1, double y1, double x2, double y2) const {
    const Box* box = boxOf(instance);
    if (box == nullptr) {
        return false;
    }
    // Clips the line with each side of the box. What is left between enter and leave is inside.
    constexpr double INSIDE = 1e-5, PARALLEL = 1e-9;
    double enter = 0, leave = 1;
    auto clip = [&](double advance, double distance) {
        if (std::fabs(advance) < PARALLEL) {
            return distance >= 0;
        }
        double at = distance / advance;
        if (advance < 0) {
            enter = std::max(enter, at);
        } else {
            leave = std::min(leave, at);
        }
        return enter <= leave;
    };
    return clip(x1 - x2, x1 - box->left) && clip(x2 - x1, box->right - INSIDE - x1) && clip(y1 - y2, y1 - box->top) &&
           clip(y2 - y1, box->bottom - INSIDE - y1);
}

namespace {

// Puts an instance somewhere else while it lives
class Displaced {
public:
    Displaced(Instance& instance, double x, double y) : instance_(instance), x_(instance.x), y_(instance.y) {
        instance.x = static_cast<float>(x);
        instance.y = static_cast<float>(y);
    }
    Displaced(const Displaced&) = delete;
    ~Displaced() {
        instance_.x = x_;
        instance_.y = y_;
    }

private:
    Instance& instance_;
    float x_, y_;
};

}  // namespace

Instance* Collisions::findAt(Instance& instance, double x, double y, std::span<Instance* const> candidates) const {
    Displaced displaced(instance, x, y);
    for (Instance* other : candidates) {
        if (other->active && other != &instance && touch(instance, *other)) {
            return other;
        }
    }
    return nullptr;
}

bool Collisions::isFree(Instance& instance, double x, double y) const {
    Displaced displaced(instance, x, y);
    return std::none_of(world_.all().begin(), world_.all().end(), [&](Instance* other) {
        return other->active && other->solid && other != &instance && touch(instance, *other);
    });
}

void Collisions::bounceOffSolids(Instance& instance, bool advanced) const {
    bool bounced = false;
    if (!isFree(instance, instance.x, instance.y)) {
        instance.x = instance.xPrevious;
        instance.y = instance.yPrevious;
        bounced = true;
    }
    if (!advanced) {
        double nextX = instance.x + instance.hSpeed, nextY = instance.y + instance.vSpeed;
        bool freeAcross = isFree(instance, nextX, instance.y), freeDown = isFree(instance, instance.x, nextY);
        bool corner = freeAcross && freeDown && !isFree(instance, nextX, nextY);
        if (!freeAcross || corner) {
            instance.hSpeed = -instance.hSpeed;
        }
        if (!freeDown || corner) {
            instance.vSpeed = -instance.vSpeed;
        }
        instance.updateSpeed();
        return;
    }
    // Turns away in small steps to each side until there is room. Both angles together give the slope of the solid.
    constexpr double TURN = 10;
    constexpr int TURNS = 35;
    double heading = TURN * std::round(instance.direction / TURN);
    double sides[2] = {heading, heading};
    for (int side = 0; side < 2; side++) {
        for (int i = 0; i < TURNS; i++) {
            sides[side] += side == 0 ? -TURN : TURN;
            double x = instance.x + instance.speed * engine::cosine(radians(sides[side]));
            double y = instance.y - instance.speed * engine::sine(radians(sides[side]));
            if (isFree(instance, x, y)) {
                break;
            }
            bounced = true;
        }
    }
    if (bounced) {
        instance.direction = static_cast<float>(180.0 + (sides[0] + sides[1]) - heading);
        instance.updateComponents();
    }
}

void Collisions::moveUntilSolid(Instance& instance, double direction, double distance) const {
    constexpr int NO_LIMIT = 1000;
    int steps = distance <= 0 ? NO_LIMIT : static_cast<int>(roundHalfEven(distance));
    double dx = engine::cosine(radians(direction)), dy = -engine::sine(radians(direction));
    if (!isFree(instance, instance.x, instance.y)) {
        return;
    }
    for (; steps > 0 && isFree(instance, instance.x + dx, instance.y + dy); steps--) {
        instance.x = static_cast<float>(instance.x + dx);
        instance.y = static_cast<float>(instance.y + dy);
    }
}

}  // namespace engine
