#include "game/game.h"

#include <algorithm>

#include "core/array.h"
#include "core/fatal.h"
#include "game/built_in_variables.h"

namespace engine {

// The translated code refers to assets by number, so they have to be those of the game it came from
static void checkAssets(const GameData& data) {
    auto nameOf = [&](std::string_view kind, size_t index) -> std::string_view {
        auto ofList = [&](const auto& list) { return index < list.size() ? list[index].name : std::string_view(); };
        return kind == "object"   ? ofList(data.objects)
               : kind == "sprite" ? ofList(data.sprites)
               : kind == "room"   ? ofList(data.rooms)
               : kind == "font"   ? ofList(data.fonts)
               : kind == "sound"  ? ofList(data.sounds)
                                  : ofList(data.shaders);
    };
    for (const AssetList& list : std::span(assetLists, assetListCount)) {
        for (int i = 0; i < list.count; i++) {
            if (nameOf(list.kind, i) != list.names[i]) {
                fatal("this data.win does not match the translated code, %s %d is not %s", list.kind, i, list.names[i]);
            }
        }
    }
}

static std::vector<NativeCode> findCode(const GameData& data) {
    std::unordered_map<std::string_view, NativeCode> byName;
    for (const NativeEntry& entry : std::span(nativeEntries, nativeEntryCount)) {
        byName.emplace(entry.name, entry.code);
    }
    std::vector<NativeCode> code;
    for (std::string_view name : data.code) {
        auto found = byName.find(name);
        if (found == byName.end()) {
            fatal("%.*s is not translated", static_cast<int>(name.size()), name.data());
        }
        code.push_back(found->second);
    }
    return code;
}

Game::Game(const GameData& gameData, Settings chosen, Platform& usedPlatform, Device& usedDevice)
    : settings(std::move(chosen)),
      platform(usedPlatform),
      data(gameData),
      code(findCode(data)),
      events(data, code),
      sprites(data),
      world(data, events),
      collisions(sprites, world),
      random(settings.seed.value_or(static_cast<uint32_t>(platform.nanoseconds()))),
      files(settings.saveFolder, settings.gameFolder),
      mixer(data, settings.gameFolder),
      device(usedDevice),
      window{data.windowWidth, data.windowHeight},
      painter(data, device),
      surfaces(device, painter.recording, data.windowWidth, data.windowHeight) {
    checkAssets(data);
    forgetGlobals();
    for (int i = 0; i < variableNameCount; i++) {
        variableNumbers_.emplace(variableNames[i], i);
    }
    builtIns_ = std::make_unique<BuiltInVariables>(*this);
    creatorVariable_ = variableNamed("creator");
}

Game::~Game() = default;

int Game::variableNamed(std::string_view name) const {
    auto found = variableNumbers_.find(name);
    return found != variableNumbers_.end() ? found->second : -1;
}

// ===[ Instances ]===

Instance& Game::create(double x, double y, int depth, int object, const Instance* creator) {
    Instance& instance = world.create(object, x, y);
    layers.move(instance, depth);
    instance.created = true;
    fire(instance, events::PRE_CREATE);
    fire(instance, events::CREATE);
    if (creator != nullptr && creatorVariable_ >= 0) {
        instance.variable(creatorVariable_) = static_cast<double>(creator->id);
    }
    return instance;
}

void Game::destroy(Instance& instance, bool runEvents) {
    if (instance.destroyed) {
        return;
    }
    instance.destroyed = true;
    if (runEvents) {
        fire(instance, events::DESTROY);
    }
    instance.active = false;
}

void Game::change(Instance& instance, int object, bool runEvents) {
    if (runEvents) {
        fire(instance, events::DESTROY);
        if (instance.destroyed) {
            return;
        }
    }
    world.changeObject(instance, object);
    instance.imageIndex = 0;
    if (runEvents) {
        fire(instance, events::CREATE);
    }
}

void Game::setDepth(Instance& instance, int depth) {
    if (depth == instance.depth) {
        return;
    }
    if (holdingDepths_) {
        heldDepths_.push_back(instance.id);
    } else {
        layers.move(instance, depth);
    }
    instance.depth = depth;
}

// The image starts over if the new sprite does not get that far
void Game::setSprite(Instance& instance, int sprite) {
    if (sprite == instance.sprite) {
        return;
    }
    instance.sprite = sprite;
    if (const Sprite* shown = sprites.find(sprite)) {
        int frames = shown->frameCount();
        if (frames > 0 && static_cast<int>(instance.imageIndex) >= frames) {
            instance.imageIndex = 0;
        }
    }
}

void Game::deleteSprite(int id) {
    if (const Sprite* sprite = sprites.findMade(id)) {
        painter.removePage(sprite->frames.front().page);
        sprites.remove(id);
    }
}

void Game::sweep() {
    world.sweep([&](Instance& instance) { layers.remove(instance); });
}

// ===[ Code ]===

Value Game::run(NativeCode entry, const Running& running) {
    Running previous = std::exchange(running_, running);
    Value result = Value::take(entry());
    running_ = previous;
    return result;
}

// Once the game leaves a room its instances stop, and only the ones that will go on keep some of their events
bool Game::isBlocked(const Instance& instance, Event event) const {
    if (over_) {
        return true;
    }
    if (pendingRoom_ < 0) {
        return false;
    }
    switch (event.type) {
        case EventType::PreCreate:
        case EventType::Create:
        case EventType::Destroy:
        case EventType::Alarm:
        case EventType::Other: return !instance.persistent;
        default: return true;
    }
}

void Game::fireHandler(const Handler& handler, Instance& instance, Instance* other) {
    if (!isBlocked(instance, handler.event)) {
        run(handler.code, {&instance, other, handler.event, handler.owner, {}});
    }
}

void Game::fireFrom(int object, Instance& instance, Event event, Instance* other) {
    if (const Handler* handler = object >= 0 ? events.find(object, event) : nullptr) {
        fireHandler(*handler, instance, other);
    }
}

// ===[ With loops ]===

bool Game::beginWith(int target) {
    size_t first = withTargets_.size();
    if (target == ENGINE_SELF || target == ENGINE_OTHER) {
        Instance* instance = target == ENGINE_OTHER && running_.other != nullptr ? running_.other : running_.self;
        if (instance != nullptr) {
            withTargets_.push_back(instance);
        }
    } else {
        // With three or more the last ones go first
        constexpr size_t FEW = 2;
        for (Instance* instance : world.matching(target)) {
            if (instance->active) {
                withTargets_.push_back(instance);
            }
        }
        if (target != ENGINE_ALL && withTargets_.size() - first > FEW) {
            std::reverse(withTargets_.begin() + first, withTargets_.end());
        }
    }
    withLoops_.push_back({running_.self, running_.other, first, first});
    if (withTargets_.size() == first) {
        leaveWith();
        return false;
    }
    running_.other = running_.self;
    running_.self = withTargets_[first];
    withLoops_.back().next++;
    return true;
}

bool Game::nextWith() {
    WithLoop& loop = withLoops_.back();
    while (loop.next < withTargets_.size()) {
        Instance* instance = withTargets_[loop.next++];
        if (instance->active) {
            running_.self = instance;
            return true;
        }
    }
    leaveWith();
    return false;
}

void Game::leaveWith() {
    const WithLoop& loop = withLoops_.back();
    running_.self = loop.self;
    running_.other = loop.other;
    withTargets_.resize(loop.first);
    withLoops_.pop_back();
}

// ===[ Variables ]===

Instance* Game::resolve(int scope) const {
    switch (scope) {
        case ENGINE_SELF: return running_.self;
        case ENGINE_OTHER: return running_.other != nullptr ? running_.other : running_.self;
        // The game sometimes looks for the closest of something that is not there. Asking nobody is asking oneself.
        case ENGINE_NOONE: return running_.self;
        default: return scope >= Instance::FIRST_ID ? world.find(scope) : world.findActive(scope);
    }
}

template <class Write>
void Game::forEachIn(int scope, Write write) {
    if (world.isObject(scope)) {
        for (Instance* instance : world.copyOf(world.ofObject(scope))) {
            if (instance->active) {
                write(*instance);
            }
        }
    } else if (Instance* instance = resolve(scope)) {
        write(*instance);
    }
}

EngineValue Game::readWhole(int scope, int variable, int index, bool* isElement) {
    const Instance* instance = resolve(scope);
    const BuiltInVariable* builtIn = builtIns_->find(variable);
    *isElement = true;
    if (builtIn != nullptr && (instance != nullptr || !builtIn->ofInstance)) {
        return builtIn->read(*this, instance, index).release();
    }
    if (instance == nullptr) {
        return Value(0.0).release();
    }
    const Value* value = instance->findVariable(variable);
    *isElement = false;
    return value != nullptr ? value->borrow() : Value().borrow();
}

EngineValue Game::read(int scope, int variable) {
    bool isElement;
    return readWhole(scope, variable, 0, &isElement);
}

EngineValue Game::read(int scope, int variable, int index) {
    bool isElement;
    EngineValue value = readWhole(scope, variable, index, &isElement);
    return isElement ? value : Array::read(value, index);
}

void Game::write(int scope, int variable, Value value) {
    const BuiltInVariable* builtIn = builtIns_->find(variable);
    if (builtIn == nullptr) {
        forEachIn(scope, [&](Instance& instance) { instance.variable(variable) = value; });
    } else if (builtIn->write != nullptr) {
        write(scope, variable, 0, std::move(value));
    }
}

void Game::write(int scope, int variable, int index, Value value) {
    const BuiltInVariable* builtIn = builtIns_->find(variable);
    if (builtIn == nullptr) {
        // Unlike whole variables, an element only changes in the first instance of an object
        if (Instance* instance = resolve(scope)) {
            Array::write(instance->variable(variable), index, std::move(value));
        }
    } else if (builtIn->write != nullptr) {
        if (builtIn->ofInstance) {
            forEachIn(scope, [&](Instance& instance) { builtIn->write(*this, &instance, index, value); });
        } else {
            builtIn->write(*this, nullptr, index, value);
        }
    }
}

EngineValue Game::readBuiltIn(const Instance& instance, int variable, int index) {
    return builtIns_->find(variable)->read(*this, &instance, index).release();
}

void Game::writeBuiltIn(Instance& instance, int variable, int index, const Value& value) {
    const BuiltInVariable* builtIn = builtIns_->find(variable);
    if (builtIn->write != nullptr) {
        builtIn->write(*this, &instance, index, value);
    }
}

void Game::forgetGlobals() {
    forEachGlobal([](int, EngineValue& value) { reinterpret_cast<Value&>(value) = Value(); });
}

}  // namespace engine
