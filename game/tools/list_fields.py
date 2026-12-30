#!/usr/bin/env python3
"""Lists the fields that the headers declare, so the engine can also find them by number. It runs with every build.

usage: list_fields.py <game folder> <output .cpp>
"""
import re
import sys
from pathlib import Path

OBJECT = re.compile(r'struct (\w+) : (\w+) \{\n\tstatic constexpr ObjectIndex OBJECT = ObjectIndex::(\w+);\n(.*?)^\};', re.S | re.M)
FIELD = re.compile(r'^\tField ([^;]+);', re.M)
BASE = 'Object'
# Fields of that one, which are not listed
COMMON = {'creator'}


def fields_of(body):
    return [name.strip() for names in FIELD.findall(body) for name in names.split(',')]


def read_objects(folder):
    objects = {}
    for path in sorted(folder.glob('*.h')):
        found = OBJECT.search(path.read_text())
        if found is None or found[1] != path.stem or found[3] != path.stem:
            sys.exit(f'{path} does not declare its object as the others do')
        objects[path.stem] = found[2], fields_of(found[4])
    for name, (parent, fields) in objects.items():
        if COMMON & set(fields) or len(set(fields)) != len(fields):
            sys.exit(f'{name} declares a field twice, or one that every object has')
        ancestor = parent
        while ancestor != BASE:
            if ancestor not in objects:
                sys.exit(f'{name} derives from {ancestor}, which is not an object')
            repeated = set(fields) & set(objects[ancestor][1])
            if repeated:
                sys.exit(f'{name} declares again {sorted(repeated)}, which {ancestor} already has')
            ancestor = objects[ancestor][0]
    return objects


def main():
    folder, output = Path(sys.argv[1]), Path(sys.argv[2])
    order = re.search(r'enum class ObjectIndex \{(.*?)\};', (folder / 'include/minit/object_index.h').read_text(), re.S)[1].replace(',', '').split()
    objects = read_objects(folder / 'src/objects')
    if set(order) != set(objects):
        sys.exit(f'objects without a header or headers without an object: {sorted(set(order) ^ set(objects))}')

    lines = ['// Written by tools/list_fields.py', '#include "gml/layout.h"'] + [f'#include "objects/{name}.h"' for name in objects]
    lines += ['', 'namespace minit {', '']
    for name in order:
        if objects[name][1]:
            lines.append(f'static constexpr Member {name}Members[] = {{')
            lines += [f'\t{{VariableId::{field}, static_cast<Field Object::*>(&objects::{name}::{field})}},' for field in objects[name][1]]
            lines.append('};')
    lines += ['', 'const ObjectType objectTypes[] = {']
    for name in order:
        parent, fields = objects[name]
        above = -1 if parent == BASE else order.index(parent)
        members = f'{{{name}Members, {len(fields)}}}' if fields else '{}'
        lines.append(f'\t{{create<objects::{name}>, {above}, {members}}},')
    lines += ['};', f'const size_t objectTypeCount = {len(order)};', '']

    names = fields_of((folder / 'include/minit/global_fields.h').read_text())
    lines += ['static constexpr GlobalMember members[] = {'] + [f'\t{{VariableId::{name}, &Globals::{name}}},' for name in names]
    lines += ['};', f'const List<GlobalMember> globalMembers{{members, {len(names)}}};', '', '}  // namespace minit']
    output.write_text('\n'.join(lines) + '\n')


if __name__ == '__main__':
    main()
