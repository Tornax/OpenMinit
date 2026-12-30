#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Flame : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Flame;
};

}  // namespace minit::objects
