#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct ComputerExplos : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ComputerExplos;
	Field xsize, ysize;
};

}  // namespace minit::objects
