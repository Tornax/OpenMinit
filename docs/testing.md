# Testing

```
cmake --preset tests
cmake --build --preset tests
tests/run.py
build/tests/tests/test_pace
build/tests/tests/test_sound baserom/data.win baserom/
```

The tests run on Linux and need the files of the game in `baserom`.

## Scenarios

`run.py` plays without a window. It visits every room, runs the events of every object, calls every script, shows every text in each language and plays both endings.
Half of the scenarios of objects and scripts also change variables at random, to reach code that is hard to get to by playing.

After each step every variable, engine call and random number goes into a sum, and `expected` has the right one for each scenario.
Those came from comparing this engine with another one that ran the original bytecode, and they were the same.

`run.py --record` writes them again, for changes of the game that are made on purpose.

On a slow computer some scenarios may not finish in time and are not compared. `PATIENCE=10 tests/run.py` gives them ten times as long.

To find where a scenario goes another way, keep the work of a good build and compare with it:

```
tests/run.py --work /tmp/good rooms
tests/run.py --against /tmp/good rooms
```

Then play that scenario on both with `TRACE=<file>`, which writes everything that happens as text.

## Why the results are equal everywhere

Systems and processors differ in small things that would take a game another way. The build and the code avoid those that were found:

- `sin`, `cos` and `atan2` differ in the last digit from one system to another, so `third_party/msun` is used on all of them
- The compiler must not join a multiplication and a sum, nor reorder them
- Characters have no sign, as on phones

Pictures are not compared, because each graphics card rounds in its own way.
