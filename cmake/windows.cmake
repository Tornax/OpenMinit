# Builds for Windows from Linux with MinGW-w64
set(CMAKE_SYSTEM_NAME Windows)
set(CMAKE_SYSTEM_PROCESSOR x86_64)
set(TOOLS x86_64-w64-mingw32)

# The game needs the threads of C++, which on Debian and Ubuntu come with this one
find_program(MINGW_CXX NAMES ${TOOLS}-g++-posix ${TOOLS}-g++ REQUIRED)
find_program(MINGW_CC NAMES ${TOOLS}-gcc-posix ${TOOLS}-gcc REQUIRED)
set(CMAKE_C_COMPILER ${MINGW_CC})
set(CMAKE_CXX_COMPILER ${MINGW_CXX})
set(CMAKE_RC_COMPILER ${TOOLS}-windres)

set(CMAKE_FIND_ROOT_PATH_MODE_PROGRAM NEVER)
set(CMAKE_FIND_ROOT_PATH_MODE_LIBRARY ONLY)
set(CMAKE_FIND_ROOT_PATH_MODE_INCLUDE ONLY)
set(CMAKE_FIND_ROOT_PATH /usr/${TOOLS})
