// Which fields each object has, in lists that tools/list_fields.py writes from the headers of src/objects
#pragma once

#include <cstddef>

#include "gml/object.h"
#include "minit/global_fields.h"

namespace minit {

// Constant list, since the game has thousands of these and none ever changes
template <class T>
struct List {
    const T* first = nullptr;
    size_t count = 0;

    const T* begin() const { return first; }
    const T* end() const { return first + count; }
};

struct Member {
    VariableId variable;
    Field Object::*field;
};

struct GlobalMember {
    VariableId variable;
    Field Globals::*field;
};

struct ObjectType {
    Object* (*create)();
    int parent;
    List<Member> members;
};

template <class T>
Object* create() { return new T; }

extern const ObjectType objectTypes[];
extern const size_t objectTypeCount;
extern const List<GlobalMember> globalMembers;

}  // namespace minit
