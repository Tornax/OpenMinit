# libminit.so, which build.sh puts in the APK
add_library(minit SHARED src/app.cpp src/speaker.cpp ${MINIT_OBJECTS})
target_include_directories(minit PRIVATE ../../engine)
target_link_libraries(minit PRIVATE minit_options)
# Only the app can call it, which also lets the linker drop what is not used
target_compile_options(minit PRIVATE -fvisibility=hidden)
target_link_options(minit PRIVATE -Wl,--gc-sections -Wl,-z,max-page-size=16384)
if(DEFINED ENV{TERMUX_VERSION})
    # The libraries of Android itself, since those of Termux go by other names
    target_link_libraries(minit PRIVATE /system/lib64/libGLESv3.so /system/lib64/libaaudio.so /system/lib64/libz.so)
    target_link_options(minit PRIVATE -Wl,--allow-shlib-undefined)
else()
    target_link_libraries(minit PRIVATE GLESv3 aaudio z)
endif()
