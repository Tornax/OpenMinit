#include "world/world.h"

#include <algorithm>

namespace engine {

World::World(const GameData& data, const EventTable& events) : data_(data), events_(events) {
    ofObject_.resize(data.objects.size());
    ofExactObject_.resize(data.objects.size());
    clear();
}

World::~World() { clear(); }

void World::free(Instance& instance) {
    byId_.erase(instance.id);
    delete &instance;
}

void World::clear() {
    for (const auto& [id, instance] : byId_) {
        delete instance;
    }
    byId_.clear();
    all_.clear();
    for (std::vector<InstanceList>* lists : {&ofObject_, &ofExactObject_}) {
        for (InstanceList& list : *lists) {
            list.clear();
        }
    }
    nextId_ = data_.lastInstance + 1;
}

void World::list(Instance& instance) {
    ofExactObject_[instance.object].push_back(&instance);
    for (int object = instance.object; object >= 0; object = events_.parentOf(object)) {
        ofObject_[object].push_back(&instance);
    }
}

void World::unlist(Instance& instance) {
    auto remove = [&](InstanceList& list) {
        auto found = std::find(list.begin(), list.end(), &instance);
        if (found != list.end()) {
            list.erase(found);
        }
    };
    remove(ofExactObject_[instance.object]);
    for (int object = instance.object; object >= 0; object = events_.parentOf(object)) {
        remove(ofObject_[object]);
    }
}

Instance& World::create(int id, int object, double x, double y) {
    Instance& instance = *new Instance(id, object, static_cast<float>(x), static_cast<float>(y));
    instance.adopt(object, data_.objects[object]);
    byId_[id] = &instance;
    all_.push_back(&instance);
    list(instance);
    return instance;
}

void World::changeObject(Instance& instance, int object) {
    unlist(instance);
    instance.adopt(object, data_.objects[object]);
    replacedFields_.push_back(instance.changeFields(object));
    list(instance);
}

InstanceList World::takePersistent() {
    InstanceList travelers;
    for (Instance* instance : all_) {
        if (instance->persistent && !instance->destroyed) {
            travelers.push_back(instance);
        } else {
            free(*instance);
        }
    }
    all_.clear();
    for (std::vector<InstanceList>* lists : {&ofObject_, &ofExactObject_}) {
        for (InstanceList& list : *lists) {
            list.clear();
        }
    }
    return travelers;
}

void World::rejoin(const InstanceList& travelers) {
    for (Instance* instance : travelers) {
        all_.push_back(instance);
        list(*instance);
    }
}

Instance* World::findActive(int target) const {
    if (target >= Instance::FIRST_ID) {
        Instance* instance = find(target);
        return instance != nullptr && instance->active ? instance : nullptr;
    }
    const InstanceList& list = ofObject(target);
    auto found = std::find_if(list.begin(), list.end(), [](const Instance* instance) { return instance->active; });
    return found != list.end() ? *found : nullptr;
}

std::span<Instance* const> World::matching(int target) const {
    if (target == ENGINE_ALL) {
        return all_;
    }
    if (target < Instance::FIRST_ID) {
        return ofObject(target);
    }
    auto found = byId_.find(target);
    return found != byId_.end() ? std::span(&found->second, 1) : std::span<Instance* const>();
}

}  // namespace engine
