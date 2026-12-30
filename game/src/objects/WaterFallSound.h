#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct WaterFallSound : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::WaterFallSound;
	Field sfx;
};

}  // namespace minit::objects
