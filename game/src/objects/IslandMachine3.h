#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct IslandMachine3 : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::IslandMachine3;
	Field goal, num, win;
};

}  // namespace minit::objects
