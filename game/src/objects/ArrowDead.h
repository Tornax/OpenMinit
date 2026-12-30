#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct ArrowDead : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ArrowDead;
	Field rot;
};

}  // namespace minit::objects
