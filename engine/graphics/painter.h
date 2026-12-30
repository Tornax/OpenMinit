// Turns sprites, text and shapes into the triangles that the device draws
#pragma once

#include <string_view>
#include <vector>

#include "data/game_data.h"
#include "graphics/device.h"
#include "graphics/recording.h"

namespace engine {

// Colors are those of GameMaker, with red in the lowest byte
constexpr uint32_t BLACK = 0, WHITE = 0xFFFFFF;

enum class Alignment { Start, Middle, End };

struct Tint {
    uint32_t color = WHITE;
    float alpha = 1;
};

// Where a picture goes. It turns around its origin, in degrees and against the clock.
struct Placement {
    float x, y;
    float scaleX = 1, scaleY = 1;
    float angle = 0;
};

class Painter {
public:
    // How texts and shapes are drawn from now on
    struct Pen {
        int font = NO_ASSET;
        uint32_t color = WHITE;
        Alignment horizontal = Alignment::Start, vertical = Alignment::Start;
    };

    Painter(const GameData& data, Device& device);

    Pen pen;
    // Who draws, to know what moved since the last step
    int author = 0;
    // Font of the pen, or null
    const Font* font() const;

    // ===[ Where ]===

    // Target for everything outside of the surfaces the game chooses
    void drawOn(const Target& target);
    void push(const Target& target);
    // Goes on with the last one, and returns whether there was another to leave
    bool pop();
    const Target& target() const { return pushed_.empty() ? base_ : pushed_.back(); }

    // ===[ What ]===

    void clear(uint32_t color, float alpha = 1);
    void sprite(const Sprite& sprite, int frame, const Placement& placement, const Tint& tint);
    void stretchedSprite(const Sprite& sprite, int frame, const Area& area, const Tint& tint);
    void tile(const Sprite& sprite, const RoomTile& tile);
    void canvas(Texture canvas, const Area& area);
    void text(std::string_view text, float x, float y);
    void rectangle(const Area& area, const Tint& tint);
    void rectangle(const Area& area) { rectangle(area, {pen.color, 1}); }
    void line(Point from, Point to);
    void triangle(Point a, Point b, Point c);
    void circle(Point center, float radius);

    // ===[ How ]===

    void setBlending(Blend source, Blend target);
    void setNormalBlending() { setBlending(Blend::SourceAlpha, Blend::InverseSourceAlpha); }
    // Shader of the game for the surfaces, or NO_ASSET for none
    void useShader(int shader);
    int findUniform(int shader, const char* name) { return device_.findUniform(shaderOf(shader), name); }
    void setUniform(int uniform, float value);

    // Pictures that do not come from the game data, for the frames of new sprites
    int addPage(Texture texture, int width, int height);
    void removePage(int page);

    // Everything goes here before the device
    Recording recording;

private:
    struct Page {
        Texture texture;
        int width, height;
    };

    // Turn, size and place of something
    struct Transform {
        explicit Transform(const Placement& placement);
        Point operator()(float x, float y) const { return {xToX * x + yToX * y + moveX, xToY * x + yToY * y + moveY}; }

        float xToX, xToY, yToX, yToY, moveX, moveY;
    };

    void aim();
    const Page& page(int index);
    Shader shaderOf(int index);
    static const Frame* frameOf(const Sprite& sprite, int frame);

    void addVertex(Point point, float u, float v, uint32_t color);
    // Runs draw() for something that can move
    template <class Draw>
    void follow(uint64_t what, Point place, Point size, Draw draw);
    // Corners go around it from the top left, and the area is the part of the texture from 0 to 1
    void quad(Texture texture, const Point (&corners)[4], const Area& part, const Tint& tint);
    // Part of a page, in its pixels, drawn on an area before the transform
    void piece(int pageIndex, const Area& part, const Area& area, const Transform& transform, const Tint& tint);

    const GameData& data_;
    Device& device_;
    std::vector<Page> pages_;
    std::vector<Shader> shaders_;

    Target base_{};
    std::vector<Target> pushed_;
};

}  // namespace engine
