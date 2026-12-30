#include "graphics/recording.h"

#include <cmath>

namespace engine {

// Indices have 16 bits
constexpr size_t MOST_VERTICES = 0x10000;
// What a camera is among the things. No instance has a number this high.
constexpr uint64_t CAMERA = ~0ull;

static uint64_t mix(uint64_t number, uint64_t other) {
    number = (number ^ other) * 0x9E3779B97F4A7C15u;
    return number ^ number >> 32;
}

// ===[ What is drawn ]===

void Recording::startStep() {
    play();
    commands_.clear();
    vertices_.clear();
    indices_.clear();
    sent_ = 0;
    destroyDiscarded();

    before_.clear();
    if (!cut_) {
        for (const Thing& thing : things_) {
            before_.emplace(thing.id, thing.place);
        }
    }
    cut_ = false;
    things_.clear();
    counts_.clear();

    add(DrawOn{target_, {}});
    add(blending_);
    add(UseShader{shader_});
}

void Recording::destroyDiscarded() {
    for (Texture texture : discarded_) {
        device_.destroyTexture(texture);
    }
    discarded_.clear();
}

void Recording::add(const Command& command) {
    endBatch();
    commands_.push_back(command);
}

void Recording::drawOn(const Target& target) {
    target_ = target;
    std::optional<size_t> camera;
    if (followsMovement) {
        camera = things_.size();
        remember(CAMERA, {{target.view.x, target.view.y}, {target.view.width, target.view.height}}, vertices_.size());
    }
    add(DrawOn{target, camera});
}

void Recording::setBlending(const Blending& blending) {
    if (blending != blending_) {
        blending_ = blending;
        add(blending);
    }
}

void Recording::useShader(Shader shader) {
    shader_ = shader;
    add(UseShader{shader});
}

void Recording::setUniform(int uniform, float value) { add(SetUniform{uniform, value}); }
void Recording::clear(uint32_t color) { add(Clear{color}); }

void Recording::endBatch() {
    if (Triangles* batch = commands_.empty() ? nullptr : std::get_if<Triangles>(&commands_.back()); batch != nullptr && batch->lastIndex == 0) {
        batch->lastVertex = vertices_.size();
        batch->lastIndex = indices_.size();
    }
}

uint16_t Recording::startShape(Texture texture, size_t vertices) {
    const Triangles* batch = commands_.empty() ? nullptr : std::get_if<Triangles>(&commands_.back());
    if (batch == nullptr || batch->lastIndex != 0 || batch->texture != texture || vertices_.size() - batch->firstVertex + vertices > MOST_VERTICES) {
        add(Triangles{texture, vertices_.size(), indices_.size(), 0, 0});
        batch = std::get_if<Triangles>(&commands_.back());
    }
    return static_cast<uint16_t>(vertices_.size() - batch->firstVertex);
}

void Recording::addThing(uint64_t what, Point place, Point size, size_t firstVertex) {
    if (firstVertex != vertices_.size()) {
        remember(what, {place, size}, firstVertex);
    }
}

void Recording::remember(uint64_t what, const Place& place, size_t firstVertex) {
    uint64_t kind = mix(what, static_cast<uint64_t>(target_.canvas));
    things_.push_back({mix(kind, ++counts_[kind]), place, firstVertex, vertices_.size()});
}

// ===[ Showing it ]===

void Recording::play() {
    endBatch();
    for (; sent_ < commands_.size(); sent_++) {
        send(commands_[sent_], vertices_);
    }
}

// Pixels that something moves back, from where it is now
static float distanceBack(float before, float now, float progress) {
    // Anything faster was not moving, it appeared somewhere else
    constexpr float FASTEST = 16;
    if (std::fabs(now - before) >= FASTEST) {
        return 0;
    }
    auto pixelOf = [](float place) { return std::floor(place + 0.5f); };
    return pixelOf(before + (now - before) * progress) - pixelOf(now);
}

Point Recording::wayBack(const Thing& thing, float progress) const {
    auto found = progress < 1 ? before_.find(thing.id) : before_.end();
    if (found == before_.end()) {
        return {0, 0};
    }
    const Place &before = found->second, &now = thing.place;
    if (before.size.x != now.size.x || before.size.y != now.size.y) {
        return {0, 0};
    }
    return {distanceBack(before.place.x, now.place.x, progress), distanceBack(before.place.y, now.place.y, progress)};
}

void Recording::playAt(float progress) {
    endBatch();
    moved_ = vertices_;
    for (const Thing& thing : things_) {
        Point back = wayBack(thing, progress);
        for (size_t i = thing.firstVertex; i < thing.lastVertex; i++) {
            moved_[i].x += back.x;
            moved_[i].y += back.y;
        }
    }
    for (const Command& command : commands_) {
        const DrawOn* moving = std::get_if<DrawOn>(&command);
        if (moving != nullptr && moving->camera) {
            // What stays still on the screen moves with its camera, so both have to go together
            Point back = wayBack(things_[*moving->camera], progress);
            Target target = moving->target;
            target.view.x += back.x;
            target.view.y += back.y;
            send(DrawOn{target, {}}, moved_);
        } else {
            send(command, moved_);
        }
    }
    sent_ = commands_.size();
}

void Recording::send(const Command& command, const std::vector<Vertex>& vertices) {
    if (const DrawOn* on = std::get_if<DrawOn>(&command)) {
        device_.drawOn(on->target.canvas, on->target.port, on->target.view);
    } else if (const Blending* blending = std::get_if<Blending>(&command)) {
        device_.setBlending(blending->source, blending->target);
    } else if (const UseShader* use = std::get_if<UseShader>(&command)) {
        device_.useShader(use->shader);
    } else if (const SetUniform* set = std::get_if<SetUniform>(&command)) {
        device_.setUniform(set->uniform, set->value);
    } else if (const Clear* clear = std::get_if<Clear>(&command)) {
        device_.clear(clear->color);
    } else if (const Triangles* batch = std::get_if<Triangles>(&command)) {
        device_.draw(batch->texture, {vertices.data() + batch->firstVertex, batch->lastVertex - batch->firstVertex},
                     {indices_.data() + batch->firstIndex, batch->lastIndex - batch->firstIndex});
    }
}

}  // namespace engine
