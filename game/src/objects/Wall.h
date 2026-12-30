#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Wall : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Wall;
};

}  // namespace minit::objects
