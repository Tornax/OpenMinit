#!/usr/bin/env python3
"""Translates the decompiled GML into C++ whose variables are fields of a struct for each object.

usage: translate.py <data.win> <gml folder> <BuiltinList.cs> <output folder>

It builds on the translator of ../../../native, which reads and orders the code. This one adds which object each piece runs on.
"""
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parents[2] / 'native/tools'))

import translate as base  # noqa: E402
from gml import GmlError  # noqa: E402
from translate import POSTFIX, SCOPES, identifier, namespace, write  # noqa: E402

BUILT_INS = set(re.findall(r'BUILT_IN\((\w+)\)', (HERE.parent / 'include/gml/built_ins.inc').read_text()))
# Fields that every object has, in gml/object.h
COMMON = {'creator'}
LINE = 120


def parents(assets):
    """Name of the parent of each object, or None, as data.win stores them."""
    chunk = 8
    while assets.data[chunk:chunk + 4] != b'OBJT':
        chunk += 8 + assets.word(chunk + 4)
    chunk += 8
    names, result = assets.lists['object'], {}
    for i, name in enumerate(names):
        # Name, sprite, visible, solid, depth, persistent and then the parent, which is -100 when there is none
        entry = assets.word(chunk + 4 + 4 * i)
        parent = struct.unpack_from('<i', assets.data, entry + 4 * PARENT_WORD)[0]
        result[name] = names[parent] if 0 <= parent < len(names) else None
    return result


PARENT_WORD = 6


class Program(base.Program):
    def __init__(self, *paths):
        super().__init__(*paths)
        self.parents = parents(self.assets)
        # Variables used on each object by code that knows it, and those of the whole game
        self.fields = {name: set() for name in self.parents}
        self.global_fields = set()
        self.assigned = self.find_assigned()

    def find_assigned(self):
        """Variables of self that each script assigns, directly or through other scripts."""
        found = {name: self.assigned_in(code.tree, code) for name, code in self.scripts.items()}
        changed = True
        while changed:
            changed = False
            for name, code in self.scripts.items():
                more = set().union(*(found[call] for call in self.scripts_called(code.tree)))
                if not more <= found[name]:
                    found[name] |= more
                    changed = True
        return found

    def assigned_in(self, tree, code):
        local = {n.value for n in code.tree.walk() if n.kind == 'declare'}
        names = set()
        for node in own_nodes(tree):
            if node.kind not in ('assign', 'step'):
                continue
            target = node.children[0]
            while target.kind == 'index':
                target = target.children[0]
            name = target.value
            if target.kind == 'dot' and target.children[0].kind == 'name' and target.children[0].value == 'self':
                names.add(name)
            elif target.kind == 'name' and name not in local and not name.startswith('argument') and name not in self.language.globals:
                names.add(name)
        return names - BUILT_INS

    def scripts_called(self, tree):
        return {n.value for n in own_nodes(tree) if n.kind == 'call' and n.value in self.scripts}

    def created_object(self, node):
        """Object that an expression surely gives an instance of, or None."""
        if node.kind == 'name' and self.assets.kinds.get(node.value) == 'object':
            return node.value
        if node.kind == 'call' and node.value in ('instance_create', 'instance_create_depth'):
            last = node.children[-1]
            if last.kind == 'name' and self.assets.kinds.get(last.value) == 'object':
                return last.value
        return None

    def ancestors(self, name):
        while (name := self.parents[name]) is not None:
            yield name

    def own_fields(self, name):
        above = set().union(*(self.fields[ancestor] for ancestor in self.ancestors(name)))
        return sorted(self.fields[name] - above - COMMON)


def own_nodes(node):
    """Nodes that run on the same instance, so not those inside a with."""
    yield node
    children = node.children[:1] if node.kind == 'with' else node.children
    for child in children:
        if child is not None:
            yield from own_nodes(child)


class Translator(base.Translator):
    def __init__(self, program, code):
        super().__init__(program, code)
        # Object of self, or None where it can be any
        self.object = code.owner if code.group == 'objects' else None
        self.objects_used = {self.object} - {None}
        self.uses_scripts(code.tree)

    def uses_scripts(self, tree):
        if self.object is not None:
            for script in self.program.scripts_called(tree):
                self.program.fields[self.object] |= self.program.assigned[script]

    def use_field(self, name):
        if self.object is not None and name not in BUILT_INS:
            self.program.fields[self.object].add(name)

    def write_name(self, node, indexed=False):
        result = super().write_name(node, indexed)
        if result[0].startswith('self.'):
            self.use_field(node.value)
        return result

    def write_dot(self, node):
        target = node.children[0]
        if target.kind == 'name' and target.value == 'global':
            self.program.global_fields.add(node.value)
        elif target.kind == 'name' and target.value == 'self':
            self.use_field(node.value)
        elif target.kind == 'name' and self.program.assets.kinds.get(target.value) == 'object' and node.value not in BUILT_INS:
            self.program.fields[target.value].add(node.value)
        return super().write_dot(node)

    def do_with(self, node):
        target, block = node.children
        self.settle_order(target)
        text = self.expression(target)
        outer = self.object
        self.object = self.program.created_object(target)
        if self.object is None:
            header = f'for (Scope self : with({text}))'
        else:
            self.objects_used.add(self.object)
            text = '' if target.kind == 'name' else text
            header = f'for (auto& self : with<objects::{identifier(self.object)}>({text}))'
            self.uses_scripts(block)
        self.loop(header, block)
        self.object = outer


def signature(code, defaults):
    if code.group == 'objects':
        return f'void {code.name}(objects::{identifier(code.owner)}& self)'
    return ORIGINAL_SIGNATURE(code, defaults)


ORIGINAL_SIGNATURE = base.signature


def write_sources(program, output):
    files = {}
    for code in program.codes:
        translator = Translator(program, code)
        path = output / 'src' / code.group / f'{code.owner}.cpp'
        files.setdefault(path, []).append((code, translator.translate(), translator.objects_used))
    for path, functions in files.items():
        lines = []
        for code, body, _ in sorted(functions, key=lambda f: base.event_order(f[0])):
            lines += ([''] if lines else []) + [signature(code, False) + ' {'] + body + ['}']
        used = sorted(set().union(*(objects for *_, objects in functions)))
        includes = ['#include "minit/game.h"'] + [f'#include "objects/{name}.h"' for name in used]
        write(path, includes + [''] + namespace(lines))


def declare(fields):
    """Fields in lines that are not too long."""
    lines = []
    for name in map(identifier, fields):
        if lines and len(lines[-1]) + len(name) + 3 < LINE:
            lines[-1] += f', {name}'
        else:
            lines.append(f'\tField {name}')
    return [line + ';' for line in lines]


def write_objects(program, output):
    for name, parent in program.parents.items():
        above = identifier(parent) if parent else 'Object'
        include = f'#include "objects/{parent}.h"' if parent else '#include "gml/object.h"\n#include "minit/object_index.h"'
        lines = ['namespace minit::objects {', '', f'struct {identifier(name)} : {above} {{',
                 f'\tstatic constexpr ObjectIndex OBJECT = ObjectIndex::{identifier(name)};']
        write(output / 'src/objects' / f'{name}.h', ['#pragma once', '', include, ''] + lines + declare(program.own_fields(name))
              + ['};', '', '}  // namespace minit::objects'])


def write_globals(program, include):
    write(include / 'global_fields.h', ['// Variables that the game shares between all its objects', '#pragma once', '', '#include "gml/object.h"', '']
          + namespace(['struct Globals {'] + declare(sorted(program.global_fields)) + ['};', '', 'extern Globals global;']))


def main():
    data_win, source, builtins, output = map(Path, sys.argv[1:5])
    program = Program(data_win, source, builtins)
    base.signature = signature
    write_sources(program, output)
    include, tables = output / 'include/minit', output / 'src/tables'
    write_objects(program, output)
    write_globals(program, include)
    base.write_constants(program, include)
    base.write_assets(program, include, tables)
    base.write_variables(program, include, tables)
    base.write_functions(program, include, tables)
    finish(program, output, include, tables)
    fields = sum(len(program.own_fields(name)) for name in program.parents)
    print(f'{len(program.codes)} code entries, {fields} fields in {len(program.parents)} objects, {len(program.global_fields)} global fields')


def finish(program, output, include, tables):
    """Parts of the common files that are different here."""
    objects = program.assets.lists['object']
    # The headers of the objects only need their numbers
    path = include / 'assets.h'
    text = path.read_text()
    start, end = text.index('enum class ObjectIndex {'), text.index('};') + 3
    write(include / 'object_index.h', ['// Objects in the order data.win stores them, which is what numbers them', '#pragma once', '']
          + namespace(text[start:end].rstrip().split('\n')))
    path.write_text((text[:start] + text[end:].lstrip('\n')).replace('#include "gml/scope.h"\n', '#include "gml/scope.h"\n#include "minit/object_index.h"\n'))
    path = include / 'variable_ids.h'
    path.write_text(path.read_text().replace('#undef VARIABLE\n', '#undef VARIABLE\n\tCOUNT,\n'))
    path = tables / 'code_table.cpp'
    path.write_text(path.read_text().replace('#include "minit/game.h"\n', '#include "minit/game.h"\n'
                                             + ''.join(f'#include "objects/{name}.h"\n' for name in sorted(objects)), 1))
    write(include / 'game.h', ['// What every file of the game needs', '#pragma once', '', '#include "gml/function.h"', '#include "gml/scope.h"',
                               '#include "minit/assets.h"', '#include "minit/constants.h"', '#include "minit/functions.h"',
                               '#include "minit/global_fields.h"', '#include "minit/globals.h"', '#include "minit/scripts.h"'])


if __name__ == '__main__':
    try:
        main()
    except GmlError as error:
        sys.exit(str(error))
