#include "core/fatal.h"

#include <cstdarg>
#include <cstdio>
#include <cstdlib>

namespace engine {

static void (*showFatal)(const char* message) = nullptr;

void whenFatal(void (*show)(const char* message)) { showFatal = show; }

void log(const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    std::vfprintf(stderr, format, arguments);
    va_end(arguments);
    std::fputc('\n', stderr);
}

void fatal(const char* format, ...) {
    char message[1024];
    va_list arguments;
    va_start(arguments, format);
    std::vsnprintf(message, sizeof(message), format, arguments);
    va_end(arguments);
    std::fprintf(stderr, "Engine: %s\n", message);
    if (showFatal != nullptr) {
        showFatal(message);
    }
    std::abort();
}

}  // namespace engine
