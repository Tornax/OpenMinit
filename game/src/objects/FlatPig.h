#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct FlatPig : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::FlatPig;
	Field shake, shakeside;
};

}  // namespace minit::objects
