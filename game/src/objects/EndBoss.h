#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct EndBoss : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::EndBoss;
	Field ang, bone, grow, mycol, radius, widescreen;
};

}  // namespace minit::objects
