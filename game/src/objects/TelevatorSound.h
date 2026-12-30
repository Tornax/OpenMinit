#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct TelevatorSound : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TelevatorSound;
	Field sfx;
};

}  // namespace minit::objects
