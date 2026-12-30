#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Leaf : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Leaf;
};

}  // namespace minit::objects
