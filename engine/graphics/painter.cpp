#include "graphics/painter.h"

#include <algorithm>
#include <cmath>
#include <functional>

#include "core/maths.h"
#include "graphics/text_layout.h"

namespace engine {

constexpr Area WHOLE{0, 0, 1, 1};
// What the shapes are, to follow them. A single triangle never moves in this game.
constexpr uint64_t RECTANGLE = 1, LINE = 2, CIRCLE = 3;

static uint32_t pack(const Tint& tint) {
    uint32_t alpha = static_cast<uint32_t>(std::clamp(tint.alpha, 0.0f, 1.0f) * 255);
    return (tint.color & WHITE) | alpha << 24;
}

Painter::Painter(const GameData& data, Device& device)
    : recording(device), data_(data), device_(device), pages_(data.pages.size()), shaders_(data.shaders.size()) {}

const Font* Painter::font() const {
    return pen.font >= 0 && pen.font < static_cast<int>(data_.fonts.size()) ? &data_.fonts[pen.font] : nullptr;
}

// ===[ Where ]===

void Painter::aim() {
    recording.drawOn(target());
}

void Painter::drawOn(const Target& target) {
    base_ = target;
    aim();
}

void Painter::push(const Target& target) {
    pushed_.push_back(target);
    aim();
}

bool Painter::pop() {
    if (pushed_.empty()) {
        return false;
    }
    pushed_.pop_back();
    aim();
    return true;
}

// ===[ Pictures and shaders ]===

// The pages of the game are big, so they are only read when something of theirs is drawn
const Painter::Page& Painter::page(int index) {
    Page& page = pages_[index];
    if (page.width == 0) {
        IndexedImage image = decodePng(data_.pages[index]);
        page = {device_.createTexture(image), image.width, image.height};
    }
    return page;
}

int Painter::addPage(Texture texture, int width, int height) {
    Page page{texture, width, height};
    auto free = std::find_if(pages_.begin() + data_.pages.size(), pages_.end(), [](const Page& other) { return other.width == 0; });
    if (free != pages_.end()) {
        *free = page;
        return static_cast<int>(free - pages_.begin());
    }
    pages_.push_back(page);
    return static_cast<int>(pages_.size()) - 1;
}

void Painter::removePage(int index) {
    recording.discard(pages_[index].texture);
    pages_[index] = {};
}

Shader Painter::shaderOf(int index) {
    if (index < 0 || index >= static_cast<int>(shaders_.size())) {
        return Shader::None;
    }
    if (shaders_[index] == Shader::None) {
        shaders_[index] = device_.createShader(data_.shaders[index].vertex, data_.shaders[index].fragment);
    }
    return shaders_[index];
}

void Painter::useShader(int shader) {
    recording.useShader(shaderOf(shader));
}

void Painter::setUniform(int uniform, float value) {
    recording.setUniform(uniform, value);
}

void Painter::setBlending(Blend source, Blend target) { recording.setBlending({source, target}); }

// ===[ Triangles ]===

// Things are told apart by who draws them and by what they are
template <class Draw>
void Painter::follow(uint64_t what, Point place, Point size, Draw draw) {
    size_t first = recording.position();
    draw();
    if (recording.followsMovement) {
        recording.addThing(what ^ static_cast<uint64_t>(author) << 32, place, size, first);
    }
}

void Painter::addVertex(Point point, float u, float v, uint32_t color) { recording.addVertex({point.x, point.y, u, v, color}); }

void Painter::quad(Texture texture, const Point (&corners)[4], const Area& part, const Tint& tint) {
    uint16_t first = recording.startShape(texture, 4);
    uint32_t color = pack(tint);
    float right = part.x + part.width, bottom = part.y + part.height;
    addVertex(corners[0], part.x, part.y, color);
    addVertex(corners[1], right, part.y, color);
    addVertex(corners[2], right, bottom, color);
    addVertex(corners[3], part.x, bottom, color);
    for (int corner : {0, 1, 2, 2, 3, 0}) {
        recording.addIndex(static_cast<uint16_t>(first + corner));
    }
}

Painter::Transform::Transform(const Placement& placement) : moveX(placement.x), moveY(placement.y) {
    // Angles go against the clock and rows go down
    float angle = -placement.angle * (static_cast<float>(PI) / 180.0f);
    float cosine = std::cos(angle), sine = std::sin(angle);
    xToX = cosine * placement.scaleX;
    xToY = sine * placement.scaleX;
    yToX = -sine * placement.scaleY;
    yToY = cosine * placement.scaleY;
}

void Painter::piece(int pageIndex, const Area& part, const Area& area, const Transform& transform, const Tint& tint) {
    const Page& from = page(pageIndex);
    float width = static_cast<float>(from.width), height = static_cast<float>(from.height);
    float right = area.x + area.width, bottom = area.y + area.height;
    quad(from.texture, {transform(area.x, area.y), transform(right, area.y), transform(right, bottom), transform(area.x, bottom)},
         {part.x / width, part.y / height, part.width / width, part.height / height}, tint);
}

// ===[ Sprites ]===

// Numbers past the last frame start over
const Frame* Painter::frameOf(const Sprite& sprite, int frame) {
    int count = sprite.frameCount();
    if (count == 0) {
        return nullptr;
    }
    int wrapped = frame % count;
    return &sprite.frames[wrapped < 0 ? wrapped + count : wrapped];
}

// The same in every step, whatever its frame is
static uint64_t numberOf(const Sprite& sprite) { return std::hash<const Sprite*>()(&sprite); }

static Area partOf(const Frame& frame) {
    return {static_cast<float>(frame.x), static_cast<float>(frame.y), static_cast<float>(frame.width), static_cast<float>(frame.height)};
}

// Frames are stored without their empty borders
static Area areaOf(const Frame& frame, int originX, int originY) {
    return {static_cast<float>(frame.left - originX), static_cast<float>(frame.top - originY), static_cast<float>(frame.drawnWidth),
            static_cast<float>(frame.drawnHeight)};
}

void Painter::sprite(const Sprite& sprite, int index, const Placement& placement, const Tint& tint) {
    if (const Frame* frame = frameOf(sprite, index)) {
        follow(numberOf(sprite), {placement.x, placement.y}, {}, [&] {
            piece(frame->page, partOf(*frame), areaOf(*frame, sprite.originX, sprite.originY), Transform(placement), tint);
        });
    }
}

void Painter::stretchedSprite(const Sprite& sprite, int index, const Area& area, const Tint& tint) {
    if (const Frame* frame = frameOf(sprite, index)) {
        Placement placement{area.x, area.y, area.width / static_cast<float>(frame->fullWidth), area.height / static_cast<float>(frame->fullHeight)};
        follow(numberOf(sprite), {area.x, area.y}, {area.width, area.height}, [&] {
            piece(frame->page, partOf(*frame), areaOf(*frame, 0, 0), Transform(placement), tint);
        });
    }
}

void Painter::tile(const Sprite& sprite, const RoomTile& tile) {
    const Frame* frame = frameOf(sprite, 0);
    if (frame == nullptr) {
        return;
    }
    // Only what is not in the empty borders of the frame
    int left = std::max(tile.sourceX, frame->left), top = std::max(tile.sourceY, frame->top);
    int right = std::min(tile.sourceX + tile.width, frame->left + frame->width);
    int bottom = std::min(tile.sourceY + tile.height, frame->top + frame->height);
    if (left >= right || top >= bottom) {
        return;
    }
    float width = static_cast<float>(right - left), height = static_cast<float>(bottom - top);
    Area part{static_cast<float>(frame->x + left - frame->left), static_cast<float>(frame->y + top - frame->top), width, height};
    Area area{static_cast<float>(left - tile.sourceX), static_cast<float>(top - tile.sourceY), width, height};
    Placement placement{static_cast<float>(tile.x), static_cast<float>(tile.y), tile.scaleX, tile.scaleY};
    piece(frame->page, part, area, Transform(placement), {tile.color, 1});
}

void Painter::canvas(Texture canvas, const Area& area) {
    float right = area.x + area.width, bottom = area.y + area.height;
    quad(canvas, {{area.x, area.y}, {right, area.y}, {right, bottom}, {area.x, bottom}}, WHOLE, {});
}

// ===[ Text ]===

static float shiftOf(Alignment alignment, float size) {
    return alignment == Alignment::Middle ? -size / 2 : alignment == Alignment::End ? -size : 0;
}

void Painter::text(std::string_view text, float x, float y) {
    const Font* font = this->font();
    if (font == nullptr) {
        return;
    }
    Transform transform({x, y, font->scaleX, font->scaleY});
    std::vector<std::string_view> lines = splitLines(text);
    float lineHeight = static_cast<float>(font->lineHeight);
    float top = shiftOf(pen.vertical, static_cast<float>(lines.size()) * lineHeight);
    follow(std::hash<std::string_view>()(text), {x, y}, {}, [&] {
        for (std::string_view line : lines) {
            float left = pen.horizontal != Alignment::Start ? shiftOf(pen.horizontal, widthOf(*font, line)) : 0;
            layLine(*font, line, [&](const Glyph& glyph, float at) {
                if (glyph.character == ' ' || glyph.width == 0 || glyph.height == 0) {
                    return;
                }
                float width = static_cast<float>(glyph.width), height = static_cast<float>(glyph.height);
                piece(font->frame.page, {static_cast<float>(font->frame.x + glyph.x), static_cast<float>(font->frame.y + glyph.y), width, height},
                      {left + at + static_cast<float>(glyph.offset), top, width, height}, transform, {pen.color, 1});
            });
            top += lineHeight;
        }
    });
}

// ===[ Shapes ]===

void Painter::clear(uint32_t color, float alpha) {
    recording.clear(pack({color, alpha}));
}

void Painter::rectangle(const Area& area, const Tint& tint) {
    float right = area.x + area.width, bottom = area.y + area.height;
    follow(RECTANGLE, {area.x, area.y}, {area.width, area.height}, [&] {
        quad(Texture::None, {{area.x, area.y}, {right, area.y}, {right, bottom}, {area.x, bottom}}, WHOLE, tint);
    });
}

void Painter::line(Point from, Point to) {
    constexpr float SHORTEST = 0.0001f, HALF_WIDTH = 0.5f;
    float x = to.x - from.x, y = to.y - from.y;
    float length = std::sqrt(x * x + y * y);
    if (length < SHORTEST) {
        return;
    }
    float sideX = -y / length * HALF_WIDTH, sideY = x / length * HALF_WIDTH;
    follow(LINE, from, {x, y}, [&] {
        quad(Texture::None, {{from.x + sideX, from.y + sideY}, {from.x - sideX, from.y - sideY}, {to.x - sideX, to.y - sideY}, {to.x + sideX, to.y + sideY}},
             WHOLE, {pen.color, 1});
    });
}

void Painter::triangle(Point a, Point b, Point c) {
    uint16_t first = recording.startShape(Texture::None, 3);
    uint32_t color = pack({pen.color, 1});
    int corner = 0;
    for (Point point : {a, b, c}) {
        addVertex(point, 0, 0, color);
        recording.addIndex(static_cast<uint16_t>(first + corner++));
    }
}

void Painter::circle(Point center, float radius) {
    constexpr int SIDES = 24;
    constexpr float STEP = 6.2831853f / SIDES;
    Point last{center.x + radius, center.y};
    follow(CIRCLE, center, {}, [&] {
        for (int i = 1; i <= SIDES; i++) {
            float angle = STEP * static_cast<float>(i);
            Point next{center.x + radius * std::cos(angle), center.y + radius * std::sin(angle)};
            triangle(center, last, next);
            last = next;
        }
    });
}

}  // namespace engine
