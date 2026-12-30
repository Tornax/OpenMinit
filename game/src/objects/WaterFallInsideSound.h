#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct WaterFallInsideSound : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::WaterFallInsideSound;
	Field sfx;
};

}  // namespace minit::objects
