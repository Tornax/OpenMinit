#include "game/built_in_variables.h"

#include <cmath>

#include "game/game.h"

namespace engine {

namespace {

// Variables that are just a field of the instance
template <auto FIELD>
BuiltInVariable field() {
    using Kind = std::remove_reference_t<decltype(std::declval<Instance&>().*FIELD)>;
    BuiltInVariable variable;
    variable.ofInstance = true;
    variable.read = [](Game&, const Instance* instance, int) -> Value {
        if constexpr (std::is_same_v<Kind, bool>) {
            return instance->*FIELD;
        } else {
            return static_cast<double>(instance->*FIELD);
        }
    };
    variable.write = [](Game&, Instance* instance, int, const Value& value) {
        if constexpr (std::is_same_v<Kind, bool>) {
            instance->*FIELD = value.truth();
        } else if constexpr (std::is_same_v<Kind, int>) {
            instance->*FIELD = value.int32();
        } else {
            instance->*FIELD = static_cast<Kind>(value.real());
        }
    };
    return variable;
}

// Same, but changing it also changes the other description of the speed
template <auto FIELD, void (Instance::*UPDATE)()>
BuiltInVariable speedField() {
    BuiltInVariable variable = field<FIELD>();
    variable.write = [](Game&, Instance* instance, int, const Value& value) {
        instance->*FIELD = static_cast<float>(value.real());
        (instance->*UPDATE)();
    };
    return variable;
}

template <auto FIELD>
BuiltInVariable readOnly() {
    BuiltInVariable variable = field<FIELD>();
    variable.write = nullptr;
    return variable;
}

void writeDirection(Game&, Instance* instance, int, const Value& value) {
    double direction = std::fmod(value.real(), 360.0);
    instance->direction = static_cast<float>(direction < 0 ? direction + 360.0 : direction);
    instance->updateComponents();
}

Value readAlarm(Game&, const Instance* instance, int index) {
    return index >= 0 && index < Instance::ALARMS ? static_cast<double>(instance->alarms[index]) : -1.0;
}

void writeAlarm(Game&, Instance* instance, int index, const Value& value) {
    if (index >= 0 && index < Instance::ALARMS) {
        instance->alarms[index] = value.int32();
    }
}

Value readFrameCount(Game& game, const Instance* instance, int) {
    const Sprite* sprite = game.sprites.find(instance->sprite);
    return sprite != nullptr ? static_cast<double>(sprite->frameCount()) : 0.0;
}

Value readViewX(Game& game, const Instance*, int index) {
    const Camera* camera = game.views.cameraOf(index);
    return camera != nullptr ? static_cast<double>(camera->x) : 0.0;
}

void writeViewX(Game& game, Instance*, int index, const Value& value) {
    if (Camera* camera = game.views.cameraOf(index)) {
        camera->x = static_cast<float>(value.real());
    }
}

Value readViewWidth(Game& game, const Instance*, int index) {
    const Camera* camera = game.views.cameraOf(index);
    return camera != nullptr ? static_cast<double>(camera->width) : 0.0;
}

void writeViewWidth(Game& game, Instance*, int index, const Value& value) {
    if (Camera* camera = game.views.cameraOf(index)) {
        camera->width = value.int32();
    }
}

using Read = Value (*)(Game&, const Instance*, int);
using Write = void (*)(Game&, Instance*, int, const Value&);

const std::pair<const char*, BuiltInVariable> VARIABLES[] = {
    {"x", field<&Instance::x>()},
    {"y", field<&Instance::y>()},
    {"xprevious", field<&Instance::xPrevious>()},
    {"yprevious", field<&Instance::yPrevious>()},
    {"xstart", field<&Instance::xStart>()},
    {"ystart", field<&Instance::yStart>()},
    {"id", readOnly<&Instance::id>()},
    {"object_index", readOnly<&Instance::object>()},
    {"visible", field<&Instance::visible>()},
    {"mask_index", field<&Instance::mask>()},
    {"image_index", field<&Instance::imageIndex>()},
    {"image_speed", field<&Instance::imageSpeed>()},
    {"image_xscale", field<&Instance::xScale>()},
    {"image_yscale", field<&Instance::yScale>()},
    {"image_angle", field<&Instance::angle>()},
    {"image_number", {readFrameCount, nullptr, true}},
    {"sprite_index", {field<&Instance::sprite>().read,
                      [](Game& game, Instance* instance, int, const Value& value) { game.setSprite(*instance, value.int32()); }, true}},
    {"depth", {field<&Instance::depth>().read,
               [](Game& game, Instance* instance, int, const Value& value) { game.setDepth(*instance, value.int32()); }, true}},
    {"friction", field<&Instance::friction>()},
    {"gravity", field<&Instance::gravity>()},
    {"speed", speedField<&Instance::speed, &Instance::updateComponents>()},
    {"direction", {field<&Instance::direction>().read, writeDirection, true}},
    {"hspeed", speedField<&Instance::hSpeed, &Instance::updateSpeed>()},
    {"vspeed", speedField<&Instance::vSpeed, &Instance::updateSpeed>()},
    {"alarm", {readAlarm, writeAlarm, true}},

    {"room", {[](Game& game, const Instance*, int) -> Value { return static_cast<double>(game.roomIndex()); },
              [](Game& game, Instance*, int, const Value& value) { game.goToRoom(value.int32()); }}},
    {"room_width", {[](Game& game, const Instance*, int) -> Value { return static_cast<double>(game.room().width); }}},
    {"room_height", {[](Game& game, const Instance*, int) -> Value { return static_cast<double>(game.room().height); }}},
    {"room_speed", {[](Game& game, const Instance*, int) -> Value { return static_cast<double>(game.data.stepsPerSecond); }}},
    {"view_xview", {readViewX, writeViewX}},
    {"view_wview", {readViewWidth, writeViewWidth}},
    {"async_load", {[](Game& game, const Instance*, int) -> Value { return static_cast<double>(game.asyncMap); }}},
    {"keyboard_lastkey", {[](Game& game, const Instance*, int) -> Value { return static_cast<double>(game.keyboard.lastKey); },
                          [](Game& game, Instance*, int, const Value& value) { game.keyboard.lastKey = value.int32(); }}},
    {"os_type", {[](Game& game, const Instance*, int) -> Value { return static_cast<double>(game.settings.system); }}},
    {"working_directory", {[](Game& game, const Instance*, int) -> Value { return game.files.gameFolder(); }}},
    // What a pointer to nothing would be. No function gives pointers here, so nothing equals it.
    {"pointer_null", {[](Game&, const Instance*, int) -> Value { return 0.0; }}},
    {"application_surface", {[](Game&, const Instance*, int) -> Value { return static_cast<double>(Surfaces::APPLICATION); }}},
};

}  // namespace

BuiltInVariables::BuiltInVariables(const Game& game) : table_(variableNameCount) {
    for (const auto& [name, variable] : VARIABLES) {
        int number = game.variableNamed(name);
        if (number >= 0) {
            table_[number] = variable;
        }
    }
}

}  // namespace engine
