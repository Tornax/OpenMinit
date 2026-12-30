#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct IslandMachine1 : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::IslandMachine1;
	Field win;
};

}  // namespace minit::objects
