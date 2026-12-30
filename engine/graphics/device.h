// What the engine asks from the graphics of a device. This one draws nowhere, to play without a screen.
#pragma once

#include <cstdint>
#include <span>
#include <string_view>

#include "graphics/indexed_image.h"

namespace engine {

// Pictures and shaders of the device. The first ones can also be drawn on when they are made as a canvas.
enum class Texture : uint32_t { None };
enum class Shader : uint32_t { None };

struct Vertex {
    float x, y;
    float u, v;
    uint32_t color;  // red in the lowest byte and alpha in the highest
};

struct Port {
    int x, y, width, height;
};

struct Area {
    float x, y, width, height;
};

// How much of what is drawn and of what was there goes into the result, with the numbers of GameMaker
enum class Blend {
    Zero = 1,
    One,
    SourceColor,
    InverseSourceColor,
    SourceAlpha,
    InverseSourceAlpha,
    TargetAlpha,
    InverseTargetAlpha,
    TargetColor,
    InverseTargetColor,
    SourceAlphaSaturated
};

class Device {
public:
    static constexpr Texture WINDOW = Texture::None;

    virtual ~Device() = default;

    virtual Texture createTexture(const IndexedImage&) { return Texture::None; }
    virtual Texture createCanvas(int /*width*/, int /*height*/) { return Texture::None; }
    // New picture with a part of a canvas
    virtual Texture copyCanvas(Texture /*canvas*/, const Port& /*part*/) { return Texture::None; }
    virtual void destroyTexture(Texture) {}

    // Shaders are those of GameMaker, with its names for what they receive
    virtual Shader createShader(std::string_view /*vertex*/, std::string_view /*fragment*/) { return Shader::None; }
    // Place of a value of a shader, or -1
    virtual int findUniform(Shader, const char* /*name*/) { return -1; }

    // Everything from here on goes to a part of a canvas, or of the window, that shows an area of the game
    virtual void drawOn(Texture /*canvas*/, const Port&, const Area& /*view*/) {}
    virtual void setBlending(Blend /*source*/, Blend /*target*/) {}
    // Shader for the canvases that are drawn, or none to draw them as they are
    virtual void useShader(Shader) {}
    // Gives a value to the shader in use
    virtual void setUniform(int /*uniform*/, float /*value*/) {}

    virtual void clear(uint32_t /*color*/) {}
    // Triangles, with three indices for each one. Without a texture they have only their color.
    virtual void draw(Texture, std::span<const Vertex>, std::span<const uint16_t>) {}
};

}  // namespace engine
