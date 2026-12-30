#ifndef _WIN32
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

#include "storage/disk.h"

namespace engine::disk {

std::FILE* open(const std::string& path, const char* mode) { return std::fopen(path.c_str(), mode); }

bool exists(const std::string& path) {
    struct stat status;
    return stat(path.c_str(), &status) == 0;
}

bool isAbsolute(const std::string& path) { return path.starts_with('/'); }

void createFolder(const std::string& path) { mkdir(path.c_str(), 0777); }

bool redirect(std::FILE* output, const std::string& path) { return std::freopen(path.c_str(), "w", output) != nullptr; }

void remove(const std::string& path) { std::remove(path.c_str()); }

bool replace(const std::string& from, const std::string& to) { return std::rename(from.c_str(), to.c_str()) == 0; }

MappedFile::MappedFile(const std::string& path) {
    int file = ::open(path.c_str(), O_RDONLY | O_CLOEXEC);
    if (file < 0) {
        return;
    }
    struct stat status;
    if (fstat(file, &status) == 0 && status.st_size > 0) {
        size_t size = static_cast<size_t>(status.st_size);
        void* mapped = mmap(nullptr, size, PROT_READ, MAP_PRIVATE, file, 0);
        if (mapped != MAP_FAILED) {
            bytes_ = static_cast<const uint8_t*>(mapped);
            size_ = size;
        }
    }
    close(file);
}

MappedFile::~MappedFile() {
    if (bytes_ != nullptr) {
        munmap(const_cast<uint8_t*>(bytes_), size_);
    }
}

}  // namespace engine::disk
#endif
