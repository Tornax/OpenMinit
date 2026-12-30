// Errors the game cannot go on from
#pragma once

// Checks the arguments of what is written like printf. MinGW would take the rules of old Windows instead.
#if defined(__MINGW32__) && !defined(__clang__)
#define LIKE_PRINTF __attribute__((format(gnu_printf, 1, 2)))
#else
#define LIKE_PRINTF __attribute__((format(printf, 1, 2)))
#endif

namespace engine {

[[noreturn]] LIKE_PRINTF void fatal(const char* format, ...);
LIKE_PRINTF void log(const char* format, ...);

// Something that shows the message of an error to the player, before it all ends
void whenFatal(void (*show)(const char* message));

}  // namespace engine
