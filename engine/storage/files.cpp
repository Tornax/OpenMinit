#include "storage/files.h"

#include <algorithm>
#include <cstdio>

#include "core/fatal.h"
#include "storage/disk.h"

namespace engine {

static void createParents(const std::string& path) {
    for (size_t slash = path.find('/', 1); slash != std::string::npos; slash = path.find('/', slash + 1)) {
        disk::createFolder(path.substr(0, slash));
    }
}

bool Files::isResolved(const std::string& path) const {
    return disk::isAbsolute(path) || path.compare(0, saveFolder_.size(), saveFolder_) == 0 ||
           path.compare(0, gameFolder_.size(), gameFolder_) == 0;
}

std::string Files::placeToWrite(std::string path) const {
    std::replace(path.begin(), path.end(), '\\', '/');
    return isResolved(path) ? path : saveFolder_ + path;
}

std::string Files::placeToRead(std::string path) const {
    std::replace(path.begin(), path.end(), '\\', '/');
    if (isResolved(path)) {
        return path;
    }
    return disk::exists(saveFolder_ + path) ? saveFolder_ + path : gameFolder_ + path;
}

bool Files::exists(const std::string& path) const { return disk::exists(placeToRead(path)); }

std::optional<std::string> Files::read(const std::string& path) const {
    std::FILE* file = disk::open(placeToRead(path), "rb");
    if (file == nullptr) {
        return std::nullopt;
    }
    std::string content;
    char block[16384];
    while (size_t count = std::fread(block, 1, sizeof(block), file)) {
        content.append(block, count);
    }
    std::fclose(file);
    return content;
}

// Writes next to the file and then replaces it, so that a crash or a full disk never leaves a save cut in half
bool Files::write(const std::string& path, std::string_view content) const {
    std::string place = placeToWrite(path), draft = place + ".new";
    createParents(place);
    std::FILE* file = disk::open(draft, "wb");
    if (file == nullptr) {
        log("cannot write %s", place.c_str());
        return false;
    }
    bool written = std::fwrite(content.data(), 1, content.size(), file) == content.size();
    written = std::fclose(file) == 0 && written;
    if (!written || !disk::replace(draft, place)) {
        log("cannot write %s", place.c_str());
        disk::remove(draft);
        return false;
    }
    return true;
}

void Files::createFolder(const std::string& path) const { disk::createFolder(placeToWrite(path)); }

void Files::openIni(const std::string& path) {
    if (ini_.content && ini_.path == path) {
        return;
    }
    ini_ = {Ini(read(path).value_or("")), path, false};
}

std::string Files::closeIni() {
    if (!ini_.content) {
        return {};
    }
    std::string text = ini_.content->text();
    if (ini_.changed) {
        write(ini_.path, text);
    }
    ini_ = {};
    return text;
}

const std::string* Files::readIni(std::string_view section, std::string_view key) const {
    return ini_.content ? ini_.content->find(section, key) : nullptr;
}

void Files::writeIni(std::string_view section, std::string_view key, std::string value) {
    if (ini_.content) {
        ini_.content->set(section, key, std::move(value));
        ini_.changed = true;
    }
}

}  // namespace engine
