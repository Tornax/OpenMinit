#include "world/layers.h"

#include <algorithm>
#include <cstdio>

namespace engine {

void Layers::clear() {
    layers_.clear();
    nextId_ = 1;
    lastOrder_ = 0;
}

Layer* Layers::find(int id) const {
    for (const std::unique_ptr<Layer>& layer : layers_) {
        if (layer->id == id) {
            return layer.get();
        }
    }
    return nullptr;
}

LayerElement* Layers::findElement(int id) {
    for (const std::unique_ptr<Layer>& layer : layers_) {
        for (LayerElement& element : layer->elements) {
            if (element.id == id) {
                return &element;
            }
        }
    }
    return nullptr;
}

Layer& Layers::add(std::string name, int depth, bool automatic) {
    layers_.push_back(std::make_unique<Layer>(Layer{nextId_++, depth, ++lastOrder_, true, automatic, std::move(name), nullptr, {}}));
    return *layers_.back();
}

// New instances go first, so they are drawn below the older ones of their layer
void Layers::insert(Layer& layer, Instance& instance) {
    layer.elements.insert(layer.elements.begin(), {nextId_++, ElementKind::Instance, &instance, nullptr});
    instance.layer = &layer;
}

void Layers::enter(const Room& room, const InstanceList& travelers) {
    std::vector<std::unique_ptr<Layer>> previous;
    previous.swap(layers_);
    lastOrder_ = 0;
    for (const RoomLayer& source : room.layers) {
        layers_.push_back(std::make_unique<Layer>(
            Layer{source.id, source.depth, ++lastOrder_, source.visible, false, std::string(source.name), &source, {}}));
        nextId_ = std::max(nextId_, source.id + 1);
    }
    for (const std::unique_ptr<Layer>& layer : layers_) {
        if (layer->source->kind == RoomLayer::BACKGROUND) {
            layer->elements.push_back({nextId_++, ElementKind::Background, nullptr, nullptr});
        }
        for (const RoomTile& tile : layer->source->tiles) {
            layer->elements.push_back({nextId_++, ElementKind::Tile, nullptr, &tile});
        }
    }
    for (Instance* traveler : travelers) {
        const Layer* old = traveler->layer;
        traveler->layer = nullptr;
        // Automatic layers belong to their room, so those instances wait for a new one of their depth
        if (old == nullptr || old->source == nullptr) {
            continue;
        }
        auto same = std::find_if(layers_.begin(), layers_.end(), [&](const auto& layer) { return layer->name == old->name; });
        if (same != layers_.end()) {
            traveler->depth = (*same)->depth;
            insert(**same, *traveler);
        } else {
            insert(add(old->name, traveler->depth, false), *traveler);
        }
    }
}

void Layers::place(const Room& room, const World& world) {
    for (const RoomLayer& source : room.layers) {
        for (auto id = source.instances.rbegin(); id != source.instances.rend(); ++id) {
            if (Instance* instance = world.find(*id)) {
                instance->depth = source.depth;
                insert(*find(source.id), *instance);
            }
        }
    }
}

void Layers::remove(Instance& instance) {
    if (instance.layer == nullptr) {
        return;
    }
    std::vector<LayerElement>& elements = instance.layer->elements;
    elements.erase(std::remove_if(elements.begin(), elements.end(), [&](const LayerElement& e) { return e.instance == &instance; }),
                   elements.end());
    instance.layer = nullptr;
}

void Layers::move(Instance& instance, int depth) {
    Layer* current = instance.layer;
    if (current != nullptr && current->depth == depth) {
        return;
    }
    auto automatic = std::find_if(layers_.begin(), layers_.end(), [&](const auto& layer) {
        return layer.get() != current && layer->automatic && layer->depth == depth;
    });
    instance.depth = depth;
    if (current != nullptr && current->automatic && current->elements.size() == 1) {
        // An automatic layer with nothing else follows its instance, and takes in the one that was at that depth
        current->depth = depth;
        current->order = ++lastOrder_;
        if (automatic != layers_.end()) {
            for (const LayerElement& element : (*automatic)->elements) {
                element.instance->layer = current;
                current->elements.push_back(element);
            }
            layers_.erase(automatic);
        }
        return;
    }
    Layer* target = automatic != layers_.end() ? automatic->get() : nullptr;
    remove(instance);
    if (target == nullptr) {
        char name[32];
        std::snprintf(name, sizeof(name), "_layer_%x", nextId_);
        target = &add(name, depth, true);
    }
    insert(*target, instance);
}

Layer* Layers::next(const Place& last) const {
    Layer* found = nullptr;
    for (const std::unique_ptr<Layer>& layer : layers_) {
        Place place{layer->depth, layer->order};
        if (last.isBefore(place) && (found == nullptr || place.isBefore({found->depth, found->order}))) {
            found = layer.get();
        }
    }
    return found;
}

InstanceList Layers::instances() const {
    InstanceList instances;
    Place last;
    while (const Layer* layer = next(last)) {
        last = {layer->depth, layer->order};
        for (const LayerElement& element : layer->elements) {
            if (element.instance != nullptr) {
                instances.push_back(element.instance);
            }
        }
    }
    return instances;
}

}  // namespace engine
