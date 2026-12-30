#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct GrowPlant : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::GrowPlant;
	Field ang;
};

}  // namespace minit::objects
