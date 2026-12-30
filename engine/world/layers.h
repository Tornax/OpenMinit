// Layers of the room and the order in which everything is drawn
#pragma once

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "world/world.h"

namespace engine {

// Numbers GameMaker gives to the kinds of element
enum class ElementKind { Background = 1, Instance = 2, Tile = 7 };

struct LayerElement {
    int id;
    ElementKind kind;
    Instance* instance;    // only for instances
    const RoomTile* tile;  // only for tiles
    bool visible = true;
};

struct Layer {
    int id;
    int depth;
    // Layers of the same depth are drawn from the highest order to the lowest
    int order;
    bool visible;
    // Made by the engine to hold the instances of a depth, instead of coming from the room
    bool automatic;
    std::string name;
    const RoomLayer* source;
    std::vector<LayerElement> elements;
};

class Layers {
public:
    // Replaces every layer by those of a room. Travelers go to the layer named like the one they were in.
    void enter(const Room& room, const InstanceList& travelers);
    // Puts the instances of the room in the layers it says
    void place(const Room& room, const World& world);
    void clear();

    // Moves an instance to the automatic layer of a depth
    void move(Instance& instance, int depth);
    void remove(Instance& instance);

    Layer* find(int id) const;
    LayerElement* findElement(int id);
    const std::vector<std::unique_ptr<Layer>>& all() const { return layers_; }

    // The layer drawn after another place of the drawing order, or null when there are no more. Asking each time
    // lets the game create and move layers in the middle of a drawing.
    struct Place {
        int depth = INT32_MAX;
        int order = INT32_MAX;

        bool isBefore(const Place& other) const { return depth != other.depth ? depth > other.depth : order > other.order; }
    };
    Layer* next(const Place& last) const;
    // Every instance in drawing order
    InstanceList instances() const;

private:
    Layer& add(std::string name, int depth, bool automatic);
    void insert(Layer& layer, Instance& instance);

    std::vector<std::unique_ptr<Layer>> layers_;
    int nextId_ = 1;
    int lastOrder_ = 0;
};

}  // namespace engine
