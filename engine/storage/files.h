// Files the game reads and writes. New ones always go to the save folder.
#pragma once

#include <optional>
#include <string>
#include <string_view>

#include "core/slots.h"
#include "storage/ini.h"

namespace engine {

// File the game goes through little by little, kept whole in memory
struct OpenFile {
    std::string path;
    std::string content;
    size_t at = 0;
    bool writing = false;
};

class Files {
public:
    // Both folders end with a slash
    Files(std::string saveFolder, std::string gameFolder) : saveFolder_(std::move(saveFolder)), gameFolder_(std::move(gameFolder)) {}

    bool exists(const std::string& path) const;
    // Files in the save folder hide those that came with the game
    std::optional<std::string> read(const std::string& path) const;
    bool write(const std::string& path, std::string_view content) const;
    void createFolder(const std::string& path) const;
    const std::string& gameFolder() const { return gameFolder_; }
    void setSaveFolder(std::string folder) { saveFolder_ = std::move(folder); }

    Slots<OpenFile, SlotReuse::FirstFree> texts, binaries;

    // Only one INI file is open at a time
    void openIni(const std::string& path);
    std::string closeIni();
    const std::string* readIni(std::string_view section, std::string_view key) const;
    void writeIni(std::string_view section, std::string_view key, std::string value);

private:
    bool isResolved(const std::string& path) const;
    std::string placeToRead(std::string path) const;
    std::string placeToWrite(std::string path) const;

    std::string saveFolder_, gameFolder_;
    struct {
        std::optional<Ini> content;
        std::string path;
        bool changed = false;
    } ini_;
};

}  // namespace engine
