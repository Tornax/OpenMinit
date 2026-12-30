#!/usr/bin/env python3
"""Copies the files of your own copy of Minit to baserom and checks that they are of the supported version.

usage: import_game.py <folder of Minit>
"""
import hashlib
import shutil
import sys
from pathlib import Path

BASEROM = Path(__file__).resolve().parent.parent / "baserom"


def main():
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    source = Path(sys.argv[1]).resolve()
    if source == BASEROM:
        sys.exit("that is the folder they go to")
    if not (source / "data.win").is_file():
        sys.exit(f"there is no data.win in {source}")
    missing, different = [], []
    for line in (BASEROM / "files.sha256").read_text().splitlines():
        expected, name = line.split(maxsplit=1)
        if not (source / name).is_file():
            missing.append(name)
            continue
        if hashlib.sha256((source / name).read_bytes()).hexdigest() != expected:
            different.append(name)
        # It may be a link to somewhere else, which must not be written
        (BASEROM / name).unlink(missing_ok=True)
        shutil.copyfile(source / name, BASEROM / name)
    if missing:
        print("missing:", ", ".join(missing))
    if different:
        print("of another version:", ", ".join(different))
    if "data.win" in different:
        sys.exit("the code is for another data.win, so the game will not start or will go wrong")
    print("the files are in", BASEROM)


main()
