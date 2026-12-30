// Contents of data.win that the engine needs, for GameMaker Studio 2.0 games
#pragma once

#include <cstdint>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

#include "data/reader.h"
#include "storage/disk.h"

namespace engine {

constexpr int NO_ASSET = -1;

// Picture stored in a page with others
struct Frame {
    int x, y, width, height;
    // Place in the whole picture, whose empty borders are not stored, and size there
    int left, top, drawnWidth, drawnHeight;
    int fullWidth, fullHeight;
    int page;
};

struct Sprite {
    std::string_view name;
    int width, height;
    // Part of the image that can collide, with its last pixels included
    int left, right, bottom, top;
    int originX, originY;
    std::vector<Frame> frames;
    // Frames that the image advances each step, or each second
    float playbackSpeed;
    bool playbackPerStep;
    // One bit per pixel for each mask, only for sprites that collide by their shape
    std::vector<const uint8_t*> masks;

    int frameCount() const { return static_cast<int>(frames.size()); }
};

struct ObjectEvent {
    int type, subtype;
    int code;
};

struct ObjectType {
    std::string_view name;
    int sprite;
    bool visible, solid;
    int depth;
    bool persistent;
    int parent;
    int mask;
    std::vector<ObjectEvent> events;
};

struct RoomInstance {
    int x, y;
    int object;
    int id;
    int creationCode;
    float scaleX, scaleY;
    uint32_t color;
    float rotation;
};

// Piece of a sprite placed on its own
struct RoomTile {
    int x, y;
    int sprite;
    int sourceX, sourceY, width, height;
    float scaleX, scaleY;
    uint32_t color;
};

struct RoomLayer {
    enum Kind { BACKGROUND = 1, INSTANCES = 2, ASSETS = 3 };

    std::string_view name;
    int id;
    Kind kind;
    int depth;
    bool visible;
    uint32_t color;              // only for backgrounds
    std::vector<int> instances;  // only for instances
    std::vector<RoomTile> tiles;  // only for assets
};

struct RoomView {
    bool enabled;
    int x, y, width, height;
    int portX, portY, portWidth, portHeight;
    int borderX, borderY, speedX, speedY;
    int target;
};

struct Room {
    std::string_view name;
    int width, height;
    bool viewsEnabled;
    std::vector<RoomView> views;
    std::vector<RoomInstance> instances;
    std::vector<RoomLayer> layers;
};

struct Glyph {
    uint32_t character;
    int x, y, width, height;  // in the picture of the font
    int shift, offset;
    std::vector<std::pair<int, int>> kerning;

    // How much closer or farther another character goes
    int kerningBefore(uint32_t next) const;
};

struct Font {
    std::string_view name;
    Frame frame;
    float scaleX, scaleY;
    int lineHeight;
    std::vector<Glyph> glyphs;  // sorted by character

    const Glyph* find(uint32_t character) const;
};

struct SoundAsset {
    std::string_view name;
    // File next to data.win, for those that are not inside
    std::string_view file;
    std::span<const uint8_t> wave;
    float volume;
};

// Code for the graphics of the device, in the language of OpenGL ES
struct ShaderSource {
    std::string_view name;
    std::string_view vertex, fragment;
};

struct Script {
    std::string_view name;
    int code;
};

class GameData {
public:
    explicit GameData(const std::string& path);
    GameData(const GameData&) = delete;
    GameData& operator=(const GameData&) = delete;

    // Asset of any kind with that name, or NO_ASSET
    int find(std::string_view name) const;

    int windowWidth = 0, windowHeight = 0;
    float stepsPerSecond = 0;
    int lastInstance = 0;
    std::vector<int> roomOrder;
    std::vector<Sprite> sprites;
    std::vector<std::string_view> tilesets;
    std::vector<SoundAsset> sounds;
    std::vector<ShaderSource> shaders;
    // Pictures with every frame, as PNG files
    std::vector<std::span<const uint8_t>> pages;
    std::vector<ObjectType> objects;
    std::vector<Room> rooms;
    std::vector<Font> fonts;
    std::vector<Script> scripts;
    std::vector<std::string_view> code;
    std::vector<int> startCode;

private:
    void readGeneral(Reader reader);
    void readPages(Reader reader);
    void readSounds(Reader reader, Reader waves);
    void readNames(Reader reader, std::vector<std::string_view>& names);
    void indexAssets();

    disk::MappedFile file_;
    std::unordered_map<std::string_view, int> assets_;
};

}  // namespace engine
