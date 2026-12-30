// Drawing
#include <cmath>

#include "functions/functions.h"

namespace engine {

namespace {

// Marks a number as that of a vertex format
constexpr int VERTEX_FORMAT = 0x1000000;

// Everything that can move is drawn in the name of the instance whose code runs
Painter& painterOf(Game& game) {
    const Instance* self = game.running().self;
    game.painter.author = self != nullptr ? self->id : 0;
    return game.painter;
}

// ===[ Sprites ]===

template <auto SIDE>
double spriteSize(Game& game, int id) {
    const Sprite* sprite = game.sprites.find(id);
    return sprite != nullptr ? sprite->*SIDE : 0;
}

// Below 0 it is the one the instance shows
int frameFor(Game& game, int frame) {
    const Instance* self = game.running().self;
    return frame < 0 && self != nullptr ? static_cast<int>(self->imageIndex) : frame;
}

void drawSelf(Game& game) {
    if (const Instance* self = game.running().self) {
        game.drawInstance(*self);
    }
}

void drawSpriteExt(Game& game, int id, int frame, float x, float y, float scaleX, float scaleY, float angle, int color, float alpha) {
    if (const Sprite* sprite = game.sprites.find(id)) {
        painterOf(game).sprite(*sprite, frameFor(game, frame), {x, y, scaleX, scaleY, angle}, {static_cast<uint32_t>(color), alpha});
    }
}

void drawSprite(Game& game, int id, int frame, float x, float y) { drawSpriteExt(game, id, frame, x, y, 1, 1, 0, WHITE, 1); }

void drawSpriteStretched(Game& game, int id, int frame, float x, float y, float width, float height) {
    if (const Sprite* sprite = game.sprites.find(id)) {
        painterOf(game).stretchedSprite(*sprite, frameFor(game, frame), {x, y, width, height}, {});
    }
}

// The next two parameters would make its corners transparent and its borders smooth, which this game does not ask for
double spriteFromSurface(Game& game, int id, int x, int y, int width, int height, bool, bool, int originX, int originY) {
    const Surface* surface = game.surfaces.find(id);
    if (surface == nullptr) {
        return NO_ASSET;
    }
    // What was drawn on it has to be there already
    game.painter.recording.play();
    Texture picture = game.device.copyCanvas(surface->canvas, {x, y, width, height});
    if (picture == Texture::None) {
        return NO_ASSET;
    }
    Sprite sprite{};
    sprite.width = width;
    sprite.height = height;
    sprite.right = width - 1;
    sprite.bottom = height - 1;
    sprite.originX = originX;
    sprite.originY = originY;
    sprite.playbackSpeed = 1;
    sprite.playbackPerStep = true;
    sprite.frames.push_back({0, 0, width, height, 0, 0, width, height, width, height, game.painter.addPage(picture, width, height)});
    return game.sprites.add(std::move(sprite));
}

// ===[ Surfaces ]===

template <auto SIDE>
double surfaceSize(Game& game, int id) {
    const Surface* surface = game.surfaces.find(id);
    return surface != nullptr ? surface->*SIDE : 0;
}

bool setTarget(Game& game, int id) {
    const Surface* surface = game.surfaces.find(id);
    if (surface == nullptr) {
        // It still counts as one more to leave
        game.painter.push(game.painter.target());
        return false;
    }
    Area view{0, 0, static_cast<float>(surface->width), static_cast<float>(surface->height)};
    game.painter.push({surface->canvas, {0, 0, surface->width, surface->height}, view});
    return true;
}

void removeSurface(Game& game, int id) {
    game.surfaces.remove(id);
}

void drawSurfaceStretched(Game& game, int id, float x, float y, float width, float height) {
    if (const Surface* surface = game.surfaces.find(id)) {
        game.painter.canvas(surface->canvas, {x, y, width, height});
    }
}

void drawSurface(Game& game, int id, float x, float y) {
    drawSurfaceStretched(game, id, x, y, static_cast<float>(surfaceSize<&Surface::width>(game, id)),
                         static_cast<float>(surfaceSize<&Surface::height>(game, id)));
}

// ===[ Shapes ]===

// GameMaker draws lines, circles and triangles one pixel further, and rectangles with their last pixel included
constexpr float LAST_PIXEL = 1;

void drawRectangle(Game& game, float left, float top, float right, float bottom, bool isOutline) {
    if (!isOutline) {
        painterOf(game).rectangle({left, top, right + LAST_PIXEL - left, bottom + LAST_PIXEL - top});
        return;
    }
    // A whole number could go to either side, so it is moved a little
    auto adjust = [](float side) { return side + LAST_PIXEL + (side == std::floor(side) ? 0.01f : 0); };
    right = adjust(right);
    bottom = adjust(bottom);
    painterOf(game).rectangle({left, top, right + 1 - left, 1});
    painterOf(game).rectangle({left, bottom, right + 1 - left, 1});
    painterOf(game).rectangle({left, top + 1, 1, bottom - top - 1});
    painterOf(game).rectangle({right, top + 1, 1, bottom - top - 1});
}

void drawLine(Game& game, float x1, float y1, float x2, float y2) {
    painterOf(game).line({x1 + LAST_PIXEL, y1 + LAST_PIXEL}, {x2 + LAST_PIXEL, y2 + LAST_PIXEL});
}

void drawTriangle(Game& game, float x1, float y1, float x2, float y2, float x3, float y3) {
    painterOf(game).triangle({x1 + LAST_PIXEL, y1 + LAST_PIXEL}, {x2 + LAST_PIXEL, y2 + LAST_PIXEL}, {x3 + LAST_PIXEL, y3 + LAST_PIXEL});
}

void drawCircle(Game& game, float x, float y, float radius) { painterOf(game).circle({x + LAST_PIXEL, y + LAST_PIXEL}, radius); }

// ===[ How it draws ]===

void setColor(Game& game, int color) { game.painter.pen.color = static_cast<uint32_t>(color); }

template <auto DIRECTION>
void align(Game& game, int alignment) {
    game.painter.pen.*DIRECTION = static_cast<Alignment>(alignment);
}

// The game only adds or goes back to normal
void setBlending(Game& game, int mode) {
    constexpr int ADD = 1;
    game.painter.setBlending(Blend::SourceAlpha, mode == ADD ? Blend::One : Blend::InverseSourceAlpha);
}

double makeColor(int red, int green, int blue) { return red | green << 8 | blue << 16; }

}  // namespace

FunctionList drawingFunctions() {
    static const FunctionList list = {
        {"sprite_get_width", bind<spriteSize<&Sprite::width>>},
        {"sprite_get_height", bind<spriteSize<&Sprite::height>>},
        {"sprite_create_from_surface", bind<spriteFromSurface>},
        {"sprite_delete", bind<[](Game& game, int id) { game.deleteSprite(id); }>},
        {"draw_self", bind<drawSelf>},
        {"draw_sprite", bind<drawSprite>},
        {"draw_sprite_ext", bind<drawSpriteExt>},
        {"draw_sprite_stretched", bind<drawSpriteStretched>},

        {"surface_create", bind<[](Game& game, int width, int height) { return static_cast<double>(game.surfaces.create(width, height)); }>},
        {"surface_free", bind<removeSurface>},
        {"surface_exists", bind<[](Game& game, int id) { return static_cast<double>(game.surfaces.find(id) != nullptr); }>},
        {"surface_get_width", bind<surfaceSize<&Surface::width>>},
        {"surface_get_height", bind<surfaceSize<&Surface::height>>},
        {"surface_set_target", bind<[](Game& game, int id) { return static_cast<double>(setTarget(game, id)); }>},
        {"surface_reset_target", bind<[](Game& game) { return static_cast<double>(game.painter.pop()); }>},
        {"draw_surface", bind<drawSurface>},
        {"draw_surface_stretched", bind<drawSurfaceStretched>},
        {"application_surface_draw_enable", bind<[](Game& game, bool enable) { game.showsRoom = enable; }>},

        {"draw_text", bind<[](Game& game, float x, float y, const std::string& text) { painterOf(game).text(text, x, y); }>},
        {"draw_line", bind<drawLine>},
        {"draw_rectangle", bind<drawRectangle>},
        {"draw_triangle", bind<drawTriangle>},
        {"draw_circle", bind<drawCircle>},
        {"draw_clear", bind<[](Game& game, int color) { game.painter.clear(static_cast<uint32_t>(color)); }>},
        {"draw_clear_alpha", bind<[](Game& game, int color, float alpha) { game.painter.clear(static_cast<uint32_t>(color), alpha); }>},

        {"draw_set_font", bind<[](Game& game, int font) { game.painter.pen.font = font; }>},
        {"draw_set_color", bind<setColor>},
        {"draw_set_colour", bind<setColor>},
        {"draw_set_halign", bind<align<&Painter::Pen::horizontal>>},
        {"draw_set_valign", bind<align<&Painter::Pen::vertical>>},
        {"make_color_rgb", bind<makeColor>},
        {"make_colour_rgb", bind<makeColor>},
        {"gpu_set_blendmode", bind<setBlending>},
        {"gpu_set_blendmode_ext", bind<[](Game& game, int source, int target) {
             game.painter.setBlending(static_cast<Blend>(source), static_cast<Blend>(target));
         }>},
        // Everything is flat, so there is no depth to test
        {"gpu_set_ztestenable", doNothing},

        {"shader_set", bind<[](Game& game, int shader) { game.painter.useShader(shader); }>},
        {"shader_reset", bind<[](Game& game) { game.painter.useShader(NO_ASSET); }>},
        {"shader_get_uniform", bind<[](Game& game, int shader, const std::string& name) { return game.painter.findUniform(shader, name.c_str()); }>},
        {"shader_set_uniform_f", bind<[](Game& game, int uniform, float value) { game.painter.setUniform(uniform, value); }>},

        // Formats for 3D models. The game prepares some but never draws with them.
        {"vertex_format_begin", doNothing},
        {"vertex_format_add_colour", doNothing},
        {"vertex_format_add_normal", doNothing},
        {"vertex_format_add_position_3d", doNothing},
        {"vertex_format_add_textcoord", doNothing},
        {"vertex_format_end", bind<[](Game& game) { return VERTEX_FORMAT | ++game.vertexFormats; }>},
        {"vertex_create_buffer", bind<[](Game& game) { return game.vertexBuffers++; }>},

        // The camera of the game records pictures to send them to a server, which is not done here, and the authors had
        // a tool to see the whole map. Neither shows them again, so they are not kept.
        {"sprite_add", bind<[] { return 1; }>},
        {"sprite_save", doNothing},
        {"surface_copy_part", doNothing},
        {"surface_save", doNothing},
    };
    return list;
}

}  // namespace engine
