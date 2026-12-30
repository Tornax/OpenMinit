cmake_minimum_required(VERSION 3.25)
project(OpenMinit VERSION 0.1.0 LANGUAGES C CXX)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()
if(CMAKE_SYSTEM_NAME STREQUAL "Android")
    set(DEFAULT_PLATFORM android)
else()
    set(DEFAULT_PLATFORM desktop)
endif()
set(MINIT_PLATFORM ${DEFAULT_PLATFORM} CACHE STRING "desktop or android")
option(MINIT_TESTS "Build the tests, which run on Linux and Android" OFF)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(MINIT_PLATFORM STREQUAL "desktop")
    include(cmake/dependencies.cmake)
    set(ZLIB ZLIB::ZLIB)
else()
    set(CMAKE_POSITION_INDEPENDENT_CODE ON)
    set(ZLIB z)
endif()

# Numbers have to come out exactly the same on every device, and phones have characters without a sign
add_compile_options(-fno-fast-math -ffp-contract=off -funsigned-char -Wall -Wextra)

add_library(minit_options INTERFACE)
target_compile_options(minit_options INTERFACE $<$<CXX_COMPILER_ID:GNU>:-Wno-psabi> $<$<COMPILE_LANGUAGE:CXX>:-fno-exceptions -fno-rtti>)
if(MINIT_PLATFORM STREQUAL "desktop")
    target_compile_definitions(minit_options INTERFACE MINIT_LOAD_OPENGL)
    target_include_directories(minit_options SYSTEM INTERFACE third_party/khronos)
endif()

# ===[ Engine ]===

file(GLOB_RECURSE ENGINE_SOURCES CONFIGURE_DEPENDS engine/*.cpp)
if(MINIT_PLATFORM STREQUAL "android")
    add_compile_options(-fvisibility=hidden -ffunction-sections -fdata-sections)
endif()

add_library(minit_engine OBJECT ${ENGINE_SOURCES})
target_include_directories(minit_engine PUBLIC engine)
target_include_directories(minit_engine SYSTEM PUBLIC third_party)
target_link_libraries(minit_engine PUBLIC minit_options ${ZLIB})

# Reads the music
add_library(vorbis OBJECT third_party/stb_vorbis.c)
target_compile_options(vorbis PRIVATE -w)
target_compile_definitions(vorbis PRIVATE STB_VORBIS_NO_STDIO STB_VORBIS_NO_PUSHDATA_API)

add_library(msun OBJECT third_party/msun/msun.c)
target_compile_options(msun PRIVATE -w)

# ===[ Game ]===

# It knows nothing about the engine but bridge.h and fields.h
file(GLOB_RECURSE GAME_SOURCES CONFIGURE_DEPENDS game/src/*.cpp)
file(GLOB OBJECT_HEADERS CONFIGURE_DEPENDS game/src/objects/*.h)
find_package(Python3 REQUIRED COMPONENTS Interpreter)
set(LIST_FIELDS ${CMAKE_CURRENT_SOURCE_DIR}/game/tools/list_fields.py)
add_custom_command(OUTPUT fields.cpp
    COMMAND Python3::Interpreter ${LIST_FIELDS} ${CMAKE_CURRENT_SOURCE_DIR}/game fields.cpp
    DEPENDS ${LIST_FIELDS} game/include/minit/global_fields.h game/include/minit/object_index.h ${OBJECT_HEADERS}
    COMMENT "Listing the fields of the objects")
add_library(minit_game OBJECT ${GAME_SOURCES} fields.cpp)
target_include_directories(minit_game PRIVATE game/include game/src engine)
target_link_libraries(minit_game PRIVATE minit_options)
target_compile_options(minit_game PRIVATE -Wno-unused-variable -Wno-unused-but-set-variable -Wno-unused-parameter
    $<$<CXX_COMPILER_ID:Clang>:-Wno-tautological-constant-compare>)
target_precompile_headers(minit_game PRIVATE game/include/minit/game.h)

set(MINIT_OBJECTS $<TARGET_OBJECTS:minit_engine> $<TARGET_OBJECTS:minit_game> $<TARGET_OBJECTS:vorbis> $<TARGET_OBJECTS:msun>)

add_subdirectory(platform/${MINIT_PLATFORM})
if(MINIT_TESTS)
    add_subdirectory(tests)
endif()
