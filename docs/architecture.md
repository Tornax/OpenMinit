# How it works

## The engine

The engine is in `engine`, and has only what this game uses. Anything else in the data stops it with a message.

- `core` has values, arrays, text and random numbers
- `data` reads `data.win`
- `world` has instances, events, layers, cameras and collisions
- `game` runs steps, changes rooms and connects everything
- `graphics` draws sprites, text, shapes and surfaces
- `audio` mixes the sounds
- `storage` and `input` have files, saved games, keyboard and gamepads
- `functions` has the GameMaker functions the game calls, one file for each kind
- `bridge.cpp` is what the game sees, as declared in `bridge.h` and `fields.h`

`Game` owns all the parts. Functions are ordinary C++ functions, and `functions/binding.h` turns the values of the game into their parameters.

`Painter` knows how GameMaker places things and turns everything into triangles. `Device` receives them, and draws nowhere unless it is a `GlDevice`, which uses OpenGL ES 3 or OpenGL 3.3. The shaders come from the data of the game, written for OpenGL ES, and `shader_source.cpp` adapts them to the other one.
The three texture pages have few colors, so they stay as one byte for each pixel with a palette. That takes 36 MB instead of 144.

The game takes 60 steps each second, and going faster would speed it up. For faster screens `Recording` keeps what each step draws and can show it again with everything part of the way from where the last step left it. What an instance draws is matched with what it drew before, and moves in whole pixels. Animations, sizes, turns and colors change with the steps, and anything that jumps 16 pixels or more, or changes room, is not followed. The last picture of each step is exactly the one of 60 pictures per second.

`Mixer` follows the rules of GameMaker for volumes, pitches and positions, and gives the result to whoever asks for it. Sounds inside `data.win` are read in place and music is decoded with `../third_party/stb_vorbis.c` while it plays. What the game orders in a step starts to sound when that step ends, all at once.

## The game

`game/src` has one file for each object, script and room. Each object also has a header with its variables, and derives from the same object as in GameMaker:

```cpp
struct Bat : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bat;
	Field spr_dead;
};

void gml_Object_Bat_Step_0(objects::Bat& self) {
	if (self.hurt > 0) {
```

- Events and loops such as `for (auto& self : with<objects::Player>())` know their object and use its fields. So does `global`, which is in `game/include/minit/global_fields.h`.
- `other`, `UberCont.plus` and the scripts that any object can run find each variable by its name. If there is a field for it, that is what they find.
- A `Field` can hold a number, a text or an array, and follows the rules of GML. Its type is not fixed because the saved games and the comparisons of the game tell some of them apart.
- What GameMaker itself keeps, such as `x` or `sprite_index`, is in the `Instance` of the engine. `self.x` reads it there.
- Code that runs on an instance of another object stops the game with a message, instead of touching the wrong memory.

To add a variable, write it in the header of its object and, if the name is new, in `game/include/minit/variables.inc`. The build lists the fields again with `tools/list_fields.py`.

The first version of this code was translated by a program from the bytecode of the game, and then compared with it. From now on it is changed by hand.

## Platforms

A platform gives the engine a `Platform`, which has the clock and the window, and a `Device` to draw on. Then, for each picture of the screen:

1. `Pace` says whether there has to be a new picture, and how many steps the game takes before it
2. `InputQueue` gives the game what the player did, so that a key pressed for less than a step is not lost
3. `playFrame` plays a step
4. `Recording` draws it, or a moment between it and the one before

`Mixer::mix` is called from the thread of the sound.

`platform/desktop` does this with SDL3. `FrameClock` keeps the time when the screen does not, as in a virtual machine.
`platform/android` does it with a thread in Java, and `src/app.cpp` is what it calls.
