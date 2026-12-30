# Building

First put the files of your copy of the game in `baserom` with `tools/import_game.py`. They are only needed to play and to run the tests.

## Linux

| System | Packages |
| --- | --- |
| Debian 13, Ubuntu 25.04 or later | `g++ cmake ninja-build python3 libsdl3-dev zlib1g-dev` |
| Fedora | `gcc-c++ cmake ninja-build python3 SDL3-devel zlib-devel` |
| Arch | `gcc cmake ninja python sdl3 zlib` |

```
cmake --preset linux
cmake --build --preset linux
```

The program is `build/linux/OpenMinit`. On systems without SDL3 the build downloads it, and then it also needs the
[packages that SDL uses](https://wiki.libsdl.org/SDL3/README-linux), or the program would have no window or sound.

## Windows

It is built from Linux with MinGW-w64, which is `g++-mingw-w64-x86-64` on Debian and Ubuntu, `mingw64-gcc-c++` on Fedora and `mingw-w64-gcc` on Arch.

```
cmake --preset windows
cmake --build --preset windows
```

`build/windows/OpenMinit.exe` needs nothing else. It can be tried with Wine:

```
wine build/windows/OpenMinit.exe --game baserom
```

What it writes about errors goes to `%APPDATA%\OpenMinit\log.txt`.

## Android

```
bash platform/android/build.sh
```

It makes `build/OpenMinit.apk` for phones of 64 bits. The start of that script says what it needs, on a computer or on the phone itself with Termux.
The app has no files of the game, and asks for their folder the first time.

## Where saved games are

| System | Folder |
| --- | --- |
| Linux | `~/.local/share/OpenMinit/saves` |
| Windows | `%APPDATA%\OpenMinit\saves` |
| Android | inside the app, and removed with it |
