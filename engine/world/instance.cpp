#include "world/instance.h"

#include <utility>

#include <cmath>

#include "core/maths.h"

namespace engine {

void Instance::adopt(int newObject, const ObjectType& type) {
    object = newObject;
    sprite = type.sprite;
    visible = type.visible;
    solid = type.solid;
    persistent = type.persistent;
    depth = type.depth;
    mask = type.mask;
}

void Instance::updateComponents() {
    hSpeed = snapToWhole(static_cast<float>(speed * directionCosine(direction)));
    vSpeed = snapToWhole(static_cast<float>(-speed * directionSine(direction)));
}

void Instance::updateSpeed() {
    if (hSpeed != 0) {
        double angle = truncateToMillionths(180.0 * angleOf(static_cast<double>(vSpeed), static_cast<double>(hSpeed)) / PI);
        direction = static_cast<float>(angle <= 0 ? -angle : 360.0 - angle);
    } else if (vSpeed != 0) {
        direction = vSpeed > 0 ? 270 : 90;
    }
    direction = std::fmod(snapToWhole(direction), 360.0f);
    speed = snapToWhole(static_cast<float>(std::sqrt(static_cast<double>(hSpeed * hSpeed + vSpeed * vSpeed))));
}

void Instance::addMotion(double angle, double amount) {
    hSpeed += static_cast<float>(directionCosine(angle) * amount);
    vSpeed += static_cast<float>(-directionSine(angle) * amount);
    updateSpeed();
}

// ===[ Variables ]===

Value& Instance::variable(int number) {
    if (EngineValue* field = fields->find(number)) {
        return reinterpret_cast<Value&>(*field);
    }
    if (strays == nullptr) {
        strays = std::make_unique<Variables>();
    }
    return strays->get(number);
}

const Value* Instance::findVariable(int number) const {
    if (const EngineValue* field = fields->find(number)) {
        return &Value::at(*field);
    }
    return strays != nullptr ? strays->find(number) : nullptr;
}

void Instance::forEachVariable(const VisitField& visit) {
    fields->forEach(visit);
    if (strays != nullptr) {
        strays->forEach([&](int number, Value& value) { visit(number, reinterpret_cast<EngineValue&>(value)); });
    }
}

std::unique_ptr<Fields> Instance::changeFields(int object) {
    std::unique_ptr<Fields> previous = std::exchange(fields, std::unique_ptr<Fields>(createFields(object, *this)));
    std::unique_ptr<Variables> previousStrays = std::move(strays);
    previous->forEach([&](int number, EngineValue& value) {
        if (value.type != ENGINE_UNDEFINED) {
            variable(number) = Value::at(value);
        }
    });
    if (previousStrays != nullptr) {
        previousStrays->forEach([&](int number, Value& value) { variable(number) = std::move(value); });
    }
    return previous;
}

}  // namespace engine
