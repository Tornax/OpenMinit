// The files of the system. Paths are UTF-8 with / between folders, also on Windows.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <span>
#include <string>

namespace engine::disk {

std::FILE* open(const std::string& path, const char* mode);
bool exists(const std::string& path);
bool isAbsolute(const std::string& path);
void createFolder(const std::string& path);
// Sends to a file what the program writes to one of its outputs
bool redirect(std::FILE* output, const std::string& path);
void remove(const std::string& path);
// Moves a file to the place of another one, which is lost
bool replace(const std::string& from, const std::string& to);

// A whole file that can be read as if it was in memory
class MappedFile {
public:
    explicit MappedFile(const std::string& path);
    ~MappedFile();
    MappedFile(const MappedFile&) = delete;
    MappedFile& operator=(const MappedFile&) = delete;

    // Nothing when it is empty or cannot be read
    std::span<const uint8_t> bytes() const { return {bytes_, size_}; }

private:
    const uint8_t* bytes_ = nullptr;
    size_t size_ = 0;
};

}  // namespace engine::disk
