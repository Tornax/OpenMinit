#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct HiltPart : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HiltPart;
	Field xspeed, yspeed;
};

}  // namespace minit::objects
