#!/usr/bin/env python3
"""Plays the scenarios and compares every step with what is known to be right.

usage: run.py [--build <folder>] [--game <folder>] [--jobs <count>] [--record] [--against <folder>] [kind ...]

Kinds are boot, rooms, events, scripts, languages and endings, and without any it plays them all.
What is right is in tests/expected, with a number for each scenario that sums up everything the game did in it.
--record writes those files again, for changes of the game that are made on purpose.
--against compares with the work folder of another run instead, which also tells the first step that differs.
"""
import argparse
import hashlib
import os
import shutil
import subprocess
import sys
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

TESTS = Path(__file__).resolve().parent
ROOT = TESTS.parent
COUNTS = {"boot": 1, "rooms": 221, "events": 628, "scripts": 150, "languages": 12, "endings": 2}
VARIANTS = {"events": 2, "scripts": 2}
SEED = 0
TIME_IS_UP = 26
HASH_SIZE = 8


def play(program, game, work, kind, first, count):
    environment = dict(os.environ, VARIANTS=str(VARIANTS.get(kind, 1)))
    command = [program, game / "data.win", TESTS / "literals.bin", work, kind, str(first), str(count), str(SEED)]
    log = work / f"{kind}_{first}.log"
    with open(log, "wb") as output:
        status = subprocess.run(command, stdout=output, stderr=output, env=environment).returncode
    if status:
        sys.exit(f"{kind} stopped at the start with {status}, see {log}")


def read_endings(work, kind):
    """The signal that ended each scenario, or 0."""
    endings = {}
    for path in work.glob(f"engine_{kind}_*.endings"):
        for line in path.read_text().splitlines():
            _, number, variant, signal = line.split()
            endings[int(number), int(variant)] = int(signal)
    return endings


def steps_of(work, kind, scenario):
    return (work / f"engine_{kind}_{scenario[0]}_{scenario[1]}.steps").read_bytes()


def describe(steps, signal):
    return f"{len(steps) // HASH_SIZE} {signal} {hashlib.sha256(steps).hexdigest()[:16]}"


def first_difference(ours, theirs):
    length = min(len(ours), len(theirs)) // HASH_SIZE
    step = next((i for i in range(length) if ours[i * 8:i * 8 + 8] != theirs[i * 8:i * 8 + 8]), None)
    return f"step {step} of {length}" if step is not None else f"one stops at step {length}"


def check(kind, work, options):
    endings = read_endings(work, kind)
    expected_file = TESTS / "expected" / f"{kind}.txt"
    # How far a scenario gets before its time is up depends on the computer
    found = {scenario: describe(steps_of(work, kind, scenario), signal) for scenario, signal in endings.items() if signal != TIME_IS_UP}
    if options.record:
        expected_file.parent.mkdir(exist_ok=True)
        lines = [f"{number} {variant} {found[number, variant]}\n" for number, variant in sorted(found)]
        expected_file.write_text("# scenario, variant, steps, signal that ended it, sum of the steps\n" + "".join(lines))
        print(f"{kind}: recorded {len(found)}, {len(endings) - len(found)} too slow")
        return True

    different, totals = [], Counter()
    if options.against:
        other = options.against
        other_endings = read_endings(other, kind)
        expected = {scenario: describe(steps_of(other, kind, scenario), signal) for scenario, signal in other_endings.items() if signal != TIME_IS_UP}
    else:
        lines = [line.split(maxsplit=2) for line in expected_file.read_text().splitlines() if not line.startswith("#")]
        expected = {(int(number), int(variant)): rest for number, variant, rest in lines}
    for scenario in sorted(endings):
        if scenario not in found or scenario not in expected:
            totals["not compared"] += 1
        elif found[scenario] == expected[scenario]:
            totals["equal"] += 1
        else:
            reason = f"{found[scenario]} instead of {expected[scenario]}"
            if options.against:
                reason = first_difference(steps_of(work, kind, scenario), steps_of(options.against, kind, scenario))
            different.append(f"{kind} {scenario[0]} variant {scenario[1]}: {reason}")
    print("\n".join(different[:20]))
    print(f"{kind}: {len(different)} different, {totals['equal']} equal, {totals['not compared']} not compared", flush=True)
    return not different


def main():
    parser = argparse.ArgumentParser(usage=__doc__.split("usage: ")[1].split("\n")[0])
    parser.add_argument("--build", type=Path, default=ROOT / "build/tests")
    parser.add_argument("--game", type=Path, default=ROOT / "baserom")
    parser.add_argument("--work", type=Path)
    parser.add_argument("--jobs", type=int, default=os.cpu_count())
    parser.add_argument("--record", action="store_true")
    parser.add_argument("--against", type=Path)
    parser.add_argument("kinds", nargs="*")
    options = parser.parse_args()
    kinds = options.kinds or list(COUNTS)
    if not set(kinds) <= set(COUNTS):
        parser.error(f"kinds are {', '.join(COUNTS)}")
    if not (options.game / "data.win").exists():
        sys.exit(f"there is no data.win in {options.game}")
    work = (options.work or options.build / "work").resolve()
    # Games saved by another run would change what happens
    shutil.rmtree(work, ignore_errors=True)
    work.mkdir(parents=True)

    parts = []
    for kind in kinds:
        size = -(-COUNTS[kind] // (options.jobs * 2))
        parts += [(kind, first, min(size, COUNTS[kind] - first)) for first in range(0, COUNTS[kind], size)]
    with ThreadPoolExecutor(options.jobs) as pool:
        list(pool.map(lambda part: play(options.build.resolve() / "tests/play", options.game.resolve(), work, *part), parts))
    results = [check(kind, work, options) for kind in kinds]
    return 0 if all(results) else 1


sys.exit(main())
