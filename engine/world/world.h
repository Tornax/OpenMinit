// All the instances of the room and the lists used to find them
#pragma once

#include <memory>
#include <span>
#include <unordered_map>
#include <vector>

#include "world/events.h"
#include "world/instance.h"

namespace engine {

using InstanceList = std::vector<Instance*>;

class World {
public:
    World(const GameData& data, const EventTable& events);
    ~World();
    World(const World&) = delete;
    World& operator=(const World&) = delete;

    // Copy of a list to go over while the game changes the original. Copies are stacked, so making one is cheap.
    // They have to be dropped in the opposite order, which scopes do on their own.
    class Snapshot {
    public:
        class Iterator {
        public:
            Iterator(const World& world, size_t at) : world_(world), at_(at) {}
            Instance* operator*() const { return world_.stack_[at_]; }
            Iterator& operator++() { at_++; return *this; }
            bool operator!=(const Iterator& other) const { return at_ != other.at_; }

        private:
            const World& world_;
            size_t at_;
        };

        Snapshot(World& world, const InstanceList& list) : world_(world), first_(world.stack_.size()) {
            world_.stack_.insert(world_.stack_.end(), list.begin(), list.end());
            last_ = world_.stack_.size();
        }
        Snapshot(const Snapshot&) = delete;
        ~Snapshot() { world_.stack_.resize(first_); }

        Iterator begin() const { return {world_, first_}; }
        Iterator end() const { return {world_, last_}; }

    private:
        World& world_;
        size_t first_, last_;
    };

    Snapshot copyOf(const InstanceList& list) { return {*this, list}; }

    Instance& create(int id, int object, double x, double y);
    Instance& create(int object, double x, double y) { return create(nextId_++, object, x, y); }
    void changeObject(Instance& instance, int object);
    // Frees the instances destroyed so far, calling forget(Instance&) before
    template <class Forget>
    void sweep(Forget forget);

    // Leaves only the persistent instances, out of every list until they are put back at the end with rejoin
    InstanceList takePersistent();
    void rejoin(const InstanceList& travelers);
    void clear();

    // Any instance that was not freed yet, even if it is destroyed or inactive
    Instance* find(int id) const {
        auto found = byId_.find(id);
        return found != byId_.end() ? found->second : nullptr;
    }
    // First active instance of an object, or the active instance with that id
    Instance* findActive(int target) const;

    bool isObject(int number) const { return number >= 0 && number < static_cast<int>(ofObject_.size()); }
    const InstanceList& all() const { return all_; }
    // Instances of an object and of its descendants
    const InstanceList& ofObject(int object) const { return isObject(object) ? ofObject_[object] : none_; }
    const InstanceList& ofExactObject(int object) const { return ofExactObject_[object]; }
    // Instances meant by the target of a GameMaker function, which can be an object, an id or all
    std::span<Instance* const> matching(int target) const;

    int nextId() const { return nextId_; }

private:
    void list(Instance& instance);
    void unlist(Instance& instance);
    void free(Instance& instance);

    const GameData& data_;
    const EventTable& events_;
    // Owns the instances
    std::unordered_map<int, Instance*> byId_;
    InstanceList all_, none_;
    std::vector<InstanceList> ofObject_, ofExactObject_;
    InstanceList stack_;
    int nextId_;
    // Fields of instances that changed object, until no code can be using them
    std::vector<std::unique_ptr<Fields>> replacedFields_;
};

template <class Forget>
void World::sweep(Forget forget) {
    size_t kept = 0;
    for (Instance* instance : all_) {
        if (!instance->destroyed) {
            all_[kept++] = instance;
            continue;
        }
        forget(*instance);
        unlist(*instance);
        free(*instance);
    }
    all_.resize(kept);
    replacedFields_.clear();
}

}  // namespace engine
