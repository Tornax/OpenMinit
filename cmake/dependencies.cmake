# SDL3 and zlib, from the system when they are there and otherwise built with the game
include(FetchContent)
option(BUNDLED_DEPENDENCIES "Build SDL3 and zlib with the game instead of looking for them" ${CMAKE_CROSSCOMPILING})

if(NOT BUNDLED_DEPENDENCIES)
    find_package(ZLIB QUIET)
    find_package(SDL3 3.2 CONFIG QUIET)
endif()

if(NOT TARGET ZLIB::ZLIB)
    set(ZLIB_BUILD_TESTING OFF CACHE BOOL "" FORCE)
    set(ZLIB_BUILD_SHARED OFF CACHE BOOL "" FORCE)
    set(ZLIB_INSTALL OFF CACHE BOOL "" FORCE)
    FetchContent_Declare(zlib
        URL https://github.com/madler/zlib/releases/download/v1.4/zlib-1.4.tar.gz
        URL_HASH SHA256=02dd159783677a749c04adbdd02b55b8a2bcc7e054f51b76b549199a916ad584 EXCLUDE_FROM_ALL)
    FetchContent_MakeAvailable(zlib)
    if(NOT TARGET ZLIB::ZLIB)
        add_library(ZLIB::ZLIB ALIAS zlibstatic)
    endif()
endif()

if(NOT TARGET SDL3::SDL3)
    set(SDL_SHARED OFF CACHE BOOL "" FORCE)
    set(SDL_STATIC ON CACHE BOOL "" FORCE)
    set(SDL_TEST_LIBRARY OFF CACHE BOOL "" FORCE)
    # What the game does not use
    foreach(PART CAMERA GPU RENDER SENSOR)
        set(SDL_${PART} OFF CACHE BOOL "" FORCE)
    endforeach()
    FetchContent_Declare(SDL3
        URL https://github.com/libsdl-org/SDL/releases/download/release-3.4.22/SDL3-3.4.22.tar.gz
        URL_HASH SHA256=60311d7eb782ba4db8dcf29c01c25e04071973a464a31dd96016dcdbe3ec9427 EXCLUDE_FROM_ALL)
    FetchContent_MakeAvailable(SDL3)
endif()
