# OpenMinit

An unofficial port of Minit to C++, with an engine made for it. It runs on Linux, Windows and Android.

**This repository has no graphics, music or data of the game. You need your own copy of Minit.**

It is not affiliated with the authors of Minit or with Devolver Digital. If you like the game, buy it.

## Status

| Platform | State |
| --- | --- |
| Android 8 or later | plays well so far, not yet played from start to end |
| Linux | starts and plays, needs more testing |
| Windows 10 or later | builds from Linux, needs more testing |

## Building

You need Git, CMake 3.25, Ninja, Python 3 and a compiler for C++20. SDL3 is built with the game when the system does not have it.

```
git clone https://github.com/Tornax/OpenMinit.git
cd OpenMinit
tools/import_game.py "/path/to/Minit"
cmake --preset linux
cmake --build --preset linux
build/linux/OpenMinit --game baserom
```

[docs/building.md](docs/building.md) has the packages for each system, and how to build for Windows and Android.

Without `--game` it looks for `data.win` next to the program, and otherwise asks for the folder and remembers it.

## Controls

The arrows move, <kbd>X</kbd> attacks, <kbd>C</kbd> is the second button and <kbd>P</kbd> pauses. The game can change them in its settings.
Gamepads work too. <kbd>F11</kbd> or <kbd>Alt</kbd>+<kbd>Enter</kbd> fills the screen.

## Layout

| Path | Contents |
| --- | --- |
| `game` | the game, with one file for each object, script and room |
| `engine` | the engine, which knows nothing about any system except how to read files |
| `platform/desktop` | window, sound and controls for Linux and Windows, with SDL3 |
| `platform/android` | the same for Android, with touch controls |
| `tests` | scenarios that check that nothing in the game has changed |
| `baserom` | the files of your own copy, ignored by Git |
| `docs` | [how to build](docs/building.md), [how it works](docs/architecture.md) and [how to test](docs/testing.md) |

## Is it exact?

The shipped game is GameMaker bytecode, so there is no original C++ to match byte for byte. What is compared is what the game does.
The tests play every room, object and script and check every variable after each step. See [docs/testing.md](docs/testing.md).

## Contributing

- Run `tests/run.py` before sending a change. If it changes the game on purpose, say so and record the results again.
- Never add files of the game, nor anything made from them.
- Leave a number as it is when its meaning is not clear.

## License

The engine, the platforms, the tools and the tests are under the [GNU AGPL 3.0](LICENSE).
The code in `game` comes from Minit, whose rights belong to its authors, and that license does not cover it.
`third_party` has its own licenses, written in each file.
