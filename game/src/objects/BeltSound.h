#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BeltSound : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BeltSound;
	Field sfx;
};

}  // namespace minit::objects
