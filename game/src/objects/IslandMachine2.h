#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct IslandMachine2 : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::IslandMachine2;
	Field win;
};

}  // namespace minit::objects
