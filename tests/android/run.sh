#!/usr/bin/env bash
# Plays the game as the app does, in Android's own virtual machine, without a screen or noise. Only for Termux, after platform/android/build.sh.
# Leaves pictures, the sound and the saved game in build/app. With SAVES=<folder> it starts from those saved games, RATE is the speed of the screen,
# and SCREEN=1 waits for the screen of the phone instead of a clock.
set -e
cd "$(dirname "$0")/../.."
sdk=$(ls -d "${ANDROID_HOME:-$HOME/android-sdk}"/platforms/android-*/android.jar | sort -V | tail -1)
work=$PWD/build/app
rm -rf "$work"
mkdir -p "$work/classes" "$work/saves"
[ -z "$SAVES" ] || cp -r "$SAVES"/* "$work/saves/"
javac -nowarn -source 11 -target 11 -classpath "$sdk:build/apk/classes" -d "$work/classes" tests/android/PlayApp.java 2>&1 | grep -A3 error || true
d8 --min-api 26 --lib "$sdk" --classpath build/apk/classes --output "$work/test.jar" "$work"/classes/openminit/*.class
cp build/apk/files/classes.dex "$work/app.dex"
# Android refuses code that could be changed while it runs
chmod 400 "$work/test.jar" "$work/app.dex"
clang++ --target=aarch64-linux-android26 -shared -fPIC -O1 -nostdlib++ -fno-threadsafe-statics -o "$work/quiet.so" tests/android/quiet.cpp
patchelf --remove-rpath "$work/quiet.so"
timeout 60 env -u LD_LIBRARY_PATH LD_PRELOAD="$work/quiet.so" SOUND="$work/sound" CLASSPATH="$work/test.jar:$work/app.dex" \
	/system/bin/app_process -Djava.library.path="$PWD/build/apk/files/lib/arm64-v8a" / openminit.PlayApp \
	"$PWD/baserom/data.win" "$work/saves" "$work" "${RATE:-60}" "${SCREEN:-0}" 2>&1 | tail -30
ls -la "$work/saves"
