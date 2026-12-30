// What is drawn in a step, kept so that a fast screen can show it again with everything a little further back on its way.
//
// The game only moves 60 times each second. Between two steps things are shown between where they were and where they are,
// always in whole pixels, so the picture never has anything the game could not draw.
#pragma once

#include <cstdint>
#include <optional>
#include <unordered_map>
#include <variant>
#include <vector>

#include "graphics/device.h"

namespace engine {

struct Point {
    float x, y;
};

// Part of a canvas, or of the window, that shows an area of the game
struct Target {
    Texture canvas;
    Port port;
    Area view;
};

struct Blending {
    Blend source, target;
    bool operator==(const Blending&) const = default;
};

class Recording {
public:
    explicit Recording(Device& device) : device_(device) {}
    ~Recording() { destroyDiscarded(); }
    Recording(const Recording&) = delete;
    Recording& operator=(const Recording&) = delete;

    // ===[ What is drawn ]===

    // Forgets the last step, which is sent first if nobody did, and goes on as it ended
    void startStep();
    // From here on nothing comes from where the things of the last step were
    void cut() { cut_ = true; }

    void drawOn(const Target& target);
    void setBlending(const Blending& blending);
    void useShader(Shader shader);
    void setUniform(int uniform, float value);
    void clear(uint32_t color);
    // Destroys a texture once nothing that was drawn needs it
    void discard(Texture texture) { discarded_.push_back(texture); }

    // Starts a batch of the texture if it is not the current one, and returns the number of the next vertex
    uint16_t startShape(Texture texture, size_t vertices);
    void addVertex(const Vertex& vertex) { vertices_.push_back(vertex); }
    void addIndex(uint16_t index) { indices_.push_back(index); }

    // Whether it has to know what moves
    bool followsMovement = false;
    // What everything drawn from there to here is, by a number that is the same in every step, and where it is.
    // Things of another size are not followed.
    size_t position() const { return vertices_.size(); }
    void addThing(uint64_t what, Point place, Point size, size_t firstVertex);

    // ===[ Showing it ]===

    // Sends what was not sent yet, as it is
    void play();
    // Sends the whole step again, from 0 with everything where the last step left it to 1 with everything in its place
    void playAt(float progress);

private:
    struct Clear {
        uint32_t color;
    };
    struct DrawOn {
        Target target;
        // Which of the things its camera is, if it is followed
        std::optional<size_t> camera;
    };
    struct UseShader {
        Shader shader;
    };
    struct SetUniform {
        int uniform;
        float value;
    };
    struct Triangles {
        Texture texture;
        size_t firstVertex, firstIndex;
        // Up to where they go, or 0 for the batch still being filled
        size_t lastVertex, lastIndex;
    };
    using Command = std::variant<DrawOn, Blending, UseShader, SetUniform, Clear, Triangles>;

    struct Place {
        Point place, size;
    };
    struct Thing {
        uint64_t id;
        Place place;
        size_t firstVertex, lastVertex;
    };

    void add(const Command& command);
    void remember(uint64_t what, const Place& place, size_t firstVertex);
    // Whole pixels that a thing goes back from its place
    Point wayBack(const Thing& thing, float progress) const;
    void endBatch();
    void send(const Command& command, const std::vector<Vertex>& vertices);
    void destroyDiscarded();

    Device& device_;
    std::vector<Command> commands_;
    std::vector<Vertex> vertices_, moved_;
    std::vector<uint16_t> indices_;
    size_t sent_ = 0;
    std::vector<Texture> discarded_;

    // How the device is left at the end, to start the next step the same way
    Target target_{};
    Blending blending_{Blend::SourceAlpha, Blend::InverseSourceAlpha};
    Shader shader_ = Shader::None;

    std::vector<Thing> things_;
    // How many of each there are, because the same instance can draw the same thing many times
    std::unordered_map<uint64_t, uint32_t> counts_;
    std::unordered_map<uint64_t, Place> before_;
    bool cut_ = true;
};

}  // namespace engine
