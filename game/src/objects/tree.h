#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct tree : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::tree;
	Field dir, height;
};

}  // namespace minit::objects
