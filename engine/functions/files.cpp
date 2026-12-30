// Files, INI files and buffers
#include <algorithm>

#include "functions/functions.h"
#include "storage/base64.h"

namespace engine {

// ===[ Text and binary files ]===

static double openToRead(Game& game, const std::string& path) {
    // A missing file opens as an empty one
    return game.files.texts.add({path, game.files.read(path).value_or(""), 0, false});
}

static double openToWrite(Game& game, const std::string& path) { return game.files.texts.add({path, "", 0, true}); }

static void closeText(Game& game, int id) {
    const OpenFile* file = game.files.texts.find(id);
    if (file != nullptr && file->writing) {
        game.files.write(file->path, file->content);
    }
    game.files.texts.remove(id);
}

static bool isAtEnd(Game& game, int id) {
    const OpenFile* file = game.files.texts.find(id);
    return file == nullptr || file->writing || file->at >= file->content.size();
}

// Reads up to the end of the line, and past it if asked to
static std::string readLine(Game& game, int id, bool goesPast) {
    OpenFile* file = isAtEnd(game, id) ? nullptr : game.files.texts.find(id);
    if (file == nullptr) {
        return {};
    }
    size_t start = file->at, end = std::min(file->content.find_first_of("\r\n", start), file->content.size());
    file->at = end;
    if (goesPast && end < file->content.size()) {
        file->at += file->content.compare(end, 2, "\r\n") == 0 ? 2 : 1;
    }
    return file->content.substr(start, end - start);
}

static void writeText(Game& game, int id, const std::string& text) {
    OpenFile* file = game.files.texts.find(id);
    if (file != nullptr && file->writing) {
        file->content += text;
    }
}

static double openBinary(Game& game, const std::string& path, int mode) {
    constexpr int READ = 0;
    std::optional<std::string> content = mode == READ ? game.files.read(path) : std::nullopt;
    return content ? game.files.binaries.add({path, std::move(*content), 0, false}) : -1;
}

static double readByte(Game& game, int id) {
    OpenFile* file = game.files.binaries.find(id);
    return file != nullptr && file->at < file->content.size() ? static_cast<unsigned char>(file->content[file->at++]) : 0;
}

static double binarySize(Game& game, int id) {
    const OpenFile* file = game.files.binaries.find(id);
    return file != nullptr ? static_cast<double>(file->content.size()) : 0;
}

static std::string readIni(Game& game, const std::string& section, const std::string& key, const std::string& otherwise) {
    const std::string* found = game.files.readIni(section, key);
    return found != nullptr ? *found : otherwise;
}

// ===[ Buffers ]===

static Value readBuffer(Game& game, int id, int data) {
    Buffer* buffer = game.buffers.find(id);
    return buffer != nullptr ? buffer->read(data) : Value(0.0);
}

static void writeBuffer(Game& game, int id, int data, const Value& value) {
    if (Buffer* buffer = game.buffers.find(id)) {
        buffer->write(data, value);
    }
}

static void copyBuffer(Game& game, int source, int sourceOffset, int size, int target, int targetOffset) {
    const Buffer* from = game.buffers.find(source);
    Buffer* to = game.buffers.find(target);
    if (from != nullptr && to != nullptr) {
        Buffer::copy(*from, sourceOffset, size, *to, targetOffset);
    }
}

// ===[ Saving and loading buffers ]===

static bool transfer(Game& game, const BufferTransfer& transfer, const std::string& folder) {
    Buffer* buffer = game.buffers.find(transfer.buffer);
    if (buffer == nullptr) {
        return false;
    }
    std::string path = folder.empty() ? transfer.path : folder + "/" + transfer.path;
    if (transfer.saving) {
        return game.files.write(path, buffer->content(transfer.offset, transfer.size));
    }
    std::optional<std::string> content = game.files.read(path);
    if (content) {
        buffer->load(transfer.offset, transfer.size, *content);
    }
    return content.has_value();
}

// The files are small, so everything is done at once. Only the answer comes later, as the game expects.
static double transferAll(Game& game, const std::vector<BufferTransfer>& transfers, const std::string& folder) {
    bool worked = true;
    for (const BufferTransfer& one : transfers) {
        worked = transfer(game, one, folder) && worked;
    }
    double request = game.nextRequest();
    game.answerLater({events::ASYNC_SAVE_LOAD, {{"id", request}, {"status", worked ? 1.0 : 0.0}, {"error", 0.0}}});
    return request;
}

template <bool SAVING>
static double transferLater(Game& game, int buffer, const std::string& path, int offset, int size) {
    BufferTransfer transfer{buffer, path, offset, size, SAVING};
    if (!game.transferGroup) {
        return transferAll(game, {transfer}, "");
    }
    game.transfers.push_back(std::move(transfer));
    return -1;
}

static void beginGroup(Game& game, const std::string& folder) {
    if (!game.transferGroup) {
        game.transferGroup = folder;
    }
}

static double endGroup(Game& game) {
    std::vector<BufferTransfer> transfers = std::exchange(game.transfers, {});
    std::string folder = std::exchange(game.transferGroup, std::nullopt).value_or("");
    return transfers.empty() ? -1 : transferAll(game, transfers, folder);
}

FunctionList fileFunctions() {
    static const FunctionList list = {
        {"file_exists", bind<[](Game& game, const std::string& path) { return game.files.exists(path); }>},
        {"directory_create", bind<[](Game& game, const std::string& path) { game.files.createFolder(path); }>},
        {"filename_name", bind<[](const std::string& path) { return path.substr(path.find_last_of("/\\") + 1); }>},
        {"file_text_open_read", bind<openToRead>},
        {"file_text_open_write", bind<openToWrite>},
        {"file_text_close", bind<closeText>},
        {"file_text_eof", bind<isAtEnd>},
        {"file_text_read_string", bind<[](Game& game, int id) { return readLine(game, id, false); }>},
        {"file_text_readln", bind<[](Game& game, int id) { return readLine(game, id, true); }>},
        {"file_text_write_string", bind<writeText>},
        {"file_text_writeln", bind<[](Game& game, int id) { writeText(game, id, "\n"); }>},
        {"file_bin_open", bind<openBinary>},
        {"file_bin_close", bind<[](Game& game, int id) { game.files.binaries.remove(id); }>},
        {"file_bin_read_byte", bind<readByte>},
        {"file_bin_size", bind<binarySize>},
        {"ini_open", bind<[](Game& game, const std::string& path) { game.files.openIni(path); }>},
        {"ini_close", bind<[](Game& game) { return game.files.closeIni(); }>},
        {"ini_read_string", bind<readIni>},
        {"ini_write_string", bind<[](Game& game, const std::string& section, const std::string& key, const std::string& value) {
             game.files.writeIni(section, key, value);
         }>},
        {"buffer_create", bind<[](Game& game, int size, int kind, int alignment) {
             return static_cast<double>(game.buffers.add(Buffer(size, kind, alignment)));
         }>},
        {"buffer_delete", bind<[](Game& game, int id) { game.buffers.remove(id); }>},
        {"buffer_read", bind<readBuffer>},
        {"buffer_write", bind<writeBuffer>},
        {"buffer_seek", bind<[](Game& game, int id, int from, int offset) {
             if (Buffer* buffer = game.buffers.find(id)) {
                 buffer->seek(from, offset);
             }
         }>},
        {"buffer_tell", bind<[](Game& game, int id) {
             const Buffer* buffer = game.buffers.find(id);
             return buffer != nullptr ? static_cast<double>(buffer->position()) : 0.0;
         }>},
        {"buffer_get_size", bind<[](Game& game, int id) {
             const Buffer* buffer = game.buffers.find(id);
             return buffer != nullptr ? static_cast<double>(buffer->size()) : 0.0;
         }>},
        {"buffer_copy", bind<copyBuffer>},
        {"buffer_base64_decode", bind<[](Game& game, const std::string&, const std::string& text) {
             return static_cast<double>(game.buffers.add(Buffer(base64::decode(text))));
         }>},
        {"buffer_async_group_begin", bind<beginGroup>},
        {"buffer_async_group_end", bind<endGroup>},
        {"buffer_async_group_option", doNothing},
        {"buffer_save_async", bind<transferLater<true>>},
        {"buffer_load_async", bind<transferLater<false>>},
    };
    return list;
}

}  // namespace engine
