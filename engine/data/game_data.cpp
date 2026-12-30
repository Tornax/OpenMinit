#include "data/game_data.h"

#include <algorithm>
#include <optional>

namespace engine {

namespace {

constexpr uint32_t ROOM_USES_VIEWS = 1;
constexpr int MASK_BY_SHAPE = 1;

// Reads a list of links into a vector, with read(Reader) giving each element
template <class T, class Read>
std::vector<T> readList(Reader reader, Read read) {
    std::vector<T> list;
    reader.forEachLink([&](Reader entry, uint32_t) { list.push_back(read(entry)); });
    return list;
}

Frame readFrame(Reader reader) {
    Frame frame{};
    for (int* field : {&frame.x, &frame.y, &frame.width, &frame.height, &frame.left, &frame.top, &frame.drawnWidth, &frame.drawnHeight,
                       &frame.fullWidth, &frame.fullHeight, &frame.page}) {
        *field = reader.u16();
    }
    return frame;
}

Sprite readSprite(Reader reader) {
    Sprite sprite{};
    sprite.name = reader.text();
    sprite.width = reader.i32();
    sprite.height = reader.i32();
    sprite.left = reader.i32();
    sprite.right = reader.i32();
    sprite.bottom = reader.i32();
    sprite.top = reader.i32();
    reader.skip(4 * sizeof(uint32_t));  // transparent, smooth, preload and how the box was chosen
    int maskKind = reader.i32();
    sprite.originX = reader.i32();
    sprite.originY = reader.i32();
    if (reader.i32() != -1 || reader.u32() != 1 || reader.u32() != 0) {
        fatal("sprite %.*s is not in the format of GameMaker Studio 2.0", static_cast<int>(sprite.name.size()), sprite.name.data());
    }
    sprite.playbackSpeed = reader.f32();
    sprite.playbackPerStep = reader.boolean();
    sprite.frames = readList<Frame>(reader, readFrame);
    reader.skip((1 + sprite.frames.size()) * sizeof(uint32_t));
    int maskCount = reader.i32();
    if (maskKind == MASK_BY_SHAPE) {
        for (int i = 0; i < maskCount; i++) {
            sprite.masks.push_back(reader.take((sprite.width + 7) / 8 * sprite.height));
        }
    }
    return sprite;
}

// Every event has a single action, which runs its code
int readActionCode(Reader reader) {
    int code = NO_ASSET;
    reader.forEachLink([&](Reader action, uint32_t i) {
        if (i == 0) {
            action.skip(8 * sizeof(uint32_t));
            code = action.i32();
        }
    });
    return code;
}

ObjectType readObject(Reader reader) {
    ObjectType object{};
    object.name = reader.text();
    object.sprite = reader.i32();
    object.visible = reader.boolean();
    object.solid = reader.boolean();
    object.depth = reader.i32();
    object.persistent = reader.boolean();
    object.parent = reader.i32();
    object.mask = reader.i32();
    reader.skip(8 * sizeof(uint32_t));
    int physicsPoints = reader.i32();
    reader.skip(3 * sizeof(uint32_t) + physicsPoints * 2 * sizeof(float));
    reader.forEachLink([&](Reader events, uint32_t type) {
        events.forEachLink([&](Reader event, uint32_t) {
            int subtype = event.i32();
            int code = readActionCode(event);
            if (code >= 0) {
                object.events.push_back({static_cast<int>(type), subtype, code});
            }
        });
    });
    return object;
}

RoomInstance readRoomInstance(Reader reader) {
    RoomInstance instance{};
    instance.x = reader.i32();
    instance.y = reader.i32();
    instance.object = reader.i32();
    instance.id = reader.i32();
    instance.creationCode = reader.i32();
    instance.scaleX = reader.f32();
    instance.scaleY = reader.f32();
    instance.color = reader.u32();
    instance.rotation = reader.f32();
    return instance;
}

RoomTile readTile(Reader reader) {
    RoomTile tile{};
    for (int* field : {&tile.x, &tile.y, &tile.sprite, &tile.sourceX, &tile.sourceY, &tile.width, &tile.height}) {
        *field = reader.i32();
    }
    reader.skip(2 * sizeof(uint32_t));  // depth, which is that of the layer, and id
    tile.scaleX = reader.f32();
    tile.scaleY = reader.f32();
    tile.color = reader.u32();
    return tile;
}

RoomLayer readLayer(Reader reader) {
    RoomLayer layer{};
    layer.name = reader.text();
    layer.id = reader.i32();
    int kind = reader.i32();
    layer.kind = static_cast<RoomLayer::Kind>(kind);
    layer.depth = reader.i32();
    reader.skip(4 * sizeof(float));  // offset and speed, which this game never sets
    layer.visible = reader.boolean();
    switch (kind) {
        case RoomLayer::BACKGROUND:
            reader.skip(6 * sizeof(uint32_t));  // sprite and how it repeats, no background of this game has one
            layer.color = reader.u32();
            break;
        case RoomLayer::INSTANCES:
            layer.instances.resize(reader.u32());
            std::generate(layer.instances.begin(), layer.instances.end(), [&] { return reader.i32(); });
            break;
        case RoomLayer::ASSETS: layer.tiles = readList<RoomTile>(reader.follow(), readTile); break;
        default: fatal("layer %d is of a kind this engine does not support, %d", layer.id, kind);
    }
    return layer;
}

RoomView readView(Reader reader) {
    RoomView view{};
    view.enabled = reader.boolean();
    for (int* field : {&view.x, &view.y, &view.width, &view.height, &view.portX, &view.portY, &view.portWidth, &view.portHeight,
                       &view.borderX, &view.borderY, &view.speedX, &view.speedY, &view.target}) {
        *field = reader.i32();
    }
    return view;
}

Room readRoom(Reader reader) {
    Room room{};
    room.name = reader.text();
    reader.skip(sizeof(uint32_t));  // caption
    room.width = reader.i32();
    room.height = reader.i32();
    int speed = reader.i32();
    bool persistent = reader.boolean();
    reader.skip(2 * sizeof(uint32_t));  // background color, always black
    int creationCode = reader.i32();
    room.viewsEnabled = reader.u32() & ROOM_USES_VIEWS;
    reader.skip(sizeof(uint32_t));  // backgrounds of older versions
    room.views = readList<RoomView>(reader.follow(), readView);
    room.instances = readList<RoomInstance>(reader.follow(), readRoomInstance);
    reader.skip(9 * sizeof(uint32_t));  // tiles of older versions and physics
    room.layers = readList<RoomLayer>(reader.follow(), readLayer);
    if (speed != 0 || persistent || creationCode >= 0) {
        fatal("room %.*s has its own speed or code or is persistent, which this engine does not support",
              static_cast<int>(room.name.size()), room.name.data());
    }
    return room;
}

Font readFont(Reader reader) {
    Font font{};
    font.name = reader.text();
    reader.skip(6 * sizeof(uint32_t));  // description of the original font
    font.frame = readFrame(reader.follow());
    font.scaleX = reader.f32();
    font.scaleY = reader.f32();
    reader.forEachLink([&](Reader entry, uint32_t) {
        Glyph glyph{};
        glyph.character = entry.u16();
        glyph.x = entry.u16();
        glyph.y = entry.u16();
        glyph.width = entry.u16();
        glyph.height = entry.u16();
        glyph.shift = entry.i16();
        glyph.offset = entry.i16();
        for (int i = entry.u16(); i > 0; i--) {
            int next = entry.i16();
            glyph.kerning.emplace_back(next, entry.i16());
        }
        font.lineHeight = std::max(font.lineHeight, glyph.height);
        font.glyphs.push_back(std::move(glyph));
    });
    std::sort(font.glyphs.begin(), font.glyphs.end(), [](const Glyph& a, const Glyph& b) { return a.character < b.character; });
    return font;
}

ShaderSource readShader(Reader reader) {
    ShaderSource shader{};
    shader.name = reader.text();
    reader.skip(sizeof(uint32_t));  // language it was written in
    shader.vertex = reader.text();
    shader.fragment = reader.text();
    return shader;
}

}  // namespace

int Glyph::kerningBefore(uint32_t next) const {
    int total = 0;
    for (const auto& [other, shift] : kerning) {
        total += other == static_cast<int>(next) ? shift : 0;
    }
    return total;
}

const Glyph* Font::find(uint32_t character) const {
    auto found = std::lower_bound(glyphs.begin(), glyphs.end(), character,
                                  [](const Glyph& glyph, uint32_t wanted) { return glyph.character < wanted; });
    return found != glyphs.end() && found->character == character ? &*found : nullptr;
}

GameData::GameData(const std::string& path) : file_(path) {
    std::span<const uint8_t> bytes = file_.bytes();
    if (bytes.empty()) {
        fatal("cannot read %s", path.c_str());
    }
    Reader reader(bytes.data(), bytes.size());
    if (reader.u32() != 'F' + ('O' << 8) + ('R' << 16) + ('M' << 24)) {
        fatal("%s is not a GameMaker file", path.c_str());
    }
    reader.skip(sizeof(uint32_t));
    // The sounds come before what they sound like
    std::optional<Reader> soundList;
    while (reader.position() < bytes.size()) {
        std::string_view name(reinterpret_cast<const char*>(reader.take(4)), 4);
        uint32_t length = reader.u32();
        Reader chunk = reader;
        reader.skip(length);
        if (name == "GEN8") readGeneral(chunk);
        if (name == "SPRT") sprites = readList<Sprite>(chunk, readSprite);
        if (name == "OBJT") objects = readList<ObjectType>(chunk, readObject);
        if (name == "ROOM") rooms = readList<Room>(chunk, readRoom);
        if (name == "FONT") fonts = readList<Font>(chunk, readFont);
        if (name == "SOND") soundList = chunk;
        if (name == "AUDO" && soundList) readSounds(*soundList, chunk);
        if (name == "BGND") readNames(chunk, tilesets);
        if (name == "SHDR") shaders = readList<ShaderSource>(chunk, readShader);
        if (name == "TXTR") readPages(chunk);
        if (name == "CODE") readNames(chunk, code);
        if (name == "SCPT") {
            scripts = readList<Script>(chunk, [](Reader entry) {
                std::string_view script = entry.text();
                return Script{script, entry.i32()};
            });
        }
        if (name == "GLOB") {
            startCode.resize(chunk.u32());
            std::generate(startCode.begin(), startCode.end(), [&] { return chunk.i32(); });
        }
    }
    indexAssets();
}

void GameData::readGeneral(Reader reader) {
    reader.skip(1);
    int format = *reader.take(1);
    reader.skip(2 + 2 * sizeof(uint32_t));  // names of the project and its configuration
    lastInstance = reader.i32();
    reader.skip(2 * sizeof(uint32_t) + 16 + sizeof(uint32_t));  // last tile, ids and name
    int version = reader.i32();
    if (format != 16 || version != 2) {
        fatal("data.win has format %d of GameMaker %d, this engine only reads format 16 of GameMaker 2", format, version);
    }
    reader.skip(3 * sizeof(uint32_t));
    windowWidth = reader.i32();
    windowHeight = reader.i32();
    reader.skip(2 * sizeof(uint32_t) + 16);                      // flags and license
    reader.skip(2 * sizeof(uint32_t) + sizeof(uint32_t) + 2 * 8);  // date, title and platforms
    reader.skip(2 * sizeof(uint32_t));                           // Steam and debugger
    roomOrder.resize(reader.u32());
    std::generate(roomOrder.begin(), roomOrder.end(), [&] { return reader.i32(); });
    reader.skip(5 * 8);  // numbers used to verify the file
    stepsPerSecond = reader.f32();
}

// Each page ends where the file does, because its PNG says how long it is
void GameData::readPages(Reader reader) {
    reader.forEachLink([&](Reader entry, uint32_t) {
        entry.skip(2 * sizeof(uint32_t));
        size_t start = entry.u32();
        pages.push_back(file_.bytes().subspan(start));
    });
}

void GameData::readSounds(Reader reader, Reader waves) {
    std::vector<std::span<const uint8_t>> files = readList<std::span<const uint8_t>>(waves, [](Reader entry) {
        uint32_t size = entry.u32();
        return std::span(entry.take(size), size);
    });
    sounds = readList<SoundAsset>(reader, [&](Reader entry) {
        SoundAsset sound{};
        sound.name = entry.text();
        entry.skip(2 * sizeof(uint32_t));  // flags and type
        sound.file = entry.text();
        entry.skip(sizeof(uint32_t));  // effects
        sound.volume = entry.f32();
        entry.skip(2 * sizeof(uint32_t));  // pitch, which is never set, and group
        int wave = entry.i32();
        if (wave >= 0 && wave < static_cast<int>(files.size())) {
            sound.wave = files[wave];
        }
        return sound;
    });
}

void GameData::readNames(Reader reader, std::vector<std::string_view>& names) {
    names = readList<std::string_view>(reader, [](Reader entry) { return entry.text(); });
}

// When two assets share a name the last kind listed here wins
void GameData::indexAssets() {
    auto add = [&](const auto& list, auto nameOf) {
        for (size_t i = 0; i < list.size(); i++) {
            assets_[nameOf(list[i])] = static_cast<int>(i);
        }
    };
    auto ownName = [](const auto& asset) { return asset.name; };
    auto itself = [](std::string_view name) { return name; };
    add(objects, ownName);
    add(sprites, ownName);
    add(sounds, ownName);
    add(tilesets, itself);
    add(scripts, ownName);
    add(fonts, ownName);
    add(rooms, ownName);
}

int GameData::find(std::string_view name) const {
    auto found = assets_.find(name);
    return found != assets_.end() ? found->second : NO_ASSET;
}

}  // namespace engine
