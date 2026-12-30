#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Desert : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Desert;
	Field mapx, mapy;
};

}  // namespace minit::objects
