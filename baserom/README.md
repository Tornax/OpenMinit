# Files of the game

This folder is for the files of your own copy of Minit. Git ignores them, and they must never be committed.

```
tools/import_game.py "/path/to/Minit"
```

It copies `data.win`, `minit_loc.csv` and the music, and checks each one with `files.sha256`.
The supported version is the one for Windows whose `data.win` has 58134078 bytes. The game stops with a message if the data does not match the code.
