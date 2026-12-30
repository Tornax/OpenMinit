#ifdef _WIN32
#include <windows.h>

#include "storage/disk.h"

namespace engine::disk {

static std::wstring wide(const std::string& text) {
    int length = MultiByteToWideChar(CP_UTF8, 0, text.data(), static_cast<int>(text.size()), nullptr, 0);
    std::wstring result(static_cast<size_t>(length), L'\0');
    MultiByteToWideChar(CP_UTF8, 0, text.data(), static_cast<int>(text.size()), result.data(), length);
    return result;
}

std::FILE* open(const std::string& path, const char* mode) { return _wfopen(wide(path).c_str(), wide(mode).c_str()); }

bool exists(const std::string& path) { return GetFileAttributesW(wide(path).c_str()) != INVALID_FILE_ATTRIBUTES; }

// As in C:/games or //server/games
bool isAbsolute(const std::string& path) { return path.starts_with('/') || (path.size() > 1 && path[1] == ':'); }

void createFolder(const std::string& path) { CreateDirectoryW(wide(path).c_str(), nullptr); }

bool redirect(std::FILE* output, const std::string& path) { return _wfreopen(wide(path).c_str(), L"w", output) != nullptr; }

void remove(const std::string& path) { DeleteFileW(wide(path).c_str()); }

bool replace(const std::string& from, const std::string& to) {
    return MoveFileExW(wide(from).c_str(), wide(to).c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH) != 0;
}

MappedFile::MappedFile(const std::string& path) {
    HANDLE file = CreateFileW(wide(path).c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) {
        return;
    }
    LARGE_INTEGER size;
    if (GetFileSizeEx(file, &size) && size.QuadPart > 0) {
        if (HANDLE mapping = CreateFileMappingW(file, nullptr, PAGE_READONLY, 0, 0, nullptr)) {
            bytes_ = static_cast<const uint8_t*>(MapViewOfFile(mapping, FILE_MAP_READ, 0, 0, 0));
            size_ = bytes_ != nullptr ? static_cast<size_t>(size.QuadPart) : 0;
            // The view keeps what it needs open
            CloseHandle(mapping);
        }
    }
    CloseHandle(file);
}

MappedFile::~MappedFile() {
    if (bytes_ != nullptr) {
        UnmapViewOfFile(bytes_);
    }
}

}  // namespace engine::disk
#endif
