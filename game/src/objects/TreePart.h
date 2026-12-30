#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct TreePart : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TreePart;
	Field dir, spr_dead, starty;
};

}  // namespace minit::objects
