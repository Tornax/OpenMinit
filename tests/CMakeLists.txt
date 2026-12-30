# The bridge of the scenarios also records the calls of the game, so it takes the place of the one of the engine
set(ENGINE_WITHOUT_BRIDGE $<FILTER:$<TARGET_OBJECTS:minit_engine>,EXCLUDE,/bridge\\.cpp>)

add_executable(play play.cpp host_engine.cpp ${ENGINE_WITHOUT_BRIDGE} $<TARGET_OBJECTS:minit_game> $<TARGET_OBJECTS:vorbis> $<TARGET_OBJECTS:msun>)
target_include_directories(play PRIVATE . ../engine)
if(MINIT_PLATFORM STREQUAL "android")
    # The graphics of the system, since those of Termux do not work without a screen
    target_link_libraries(play PRIVATE minit_options ${ZLIB} /system/lib64/libEGL.so /system/lib64/libGLESv3.so)
    target_link_options(play PRIVATE -Wl,--allow-shlib-undefined)
else()
    target_link_libraries(play PRIVATE minit_options ${ZLIB} EGL)
endif()


add_executable(test_sound sound.cpp ${MINIT_OBJECTS})
target_include_directories(test_sound PRIVATE ../engine)
target_link_libraries(test_sound PRIVATE minit_options ${ZLIB})

add_executable(test_pace pace.cpp ../engine/game/pace.cpp)
target_include_directories(test_pace PRIVATE ../engine)
target_link_libraries(test_pace PRIVATE minit_options)
