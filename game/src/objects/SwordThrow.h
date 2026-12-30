#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct SwordThrow : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwordThrow;
	Field ang, back, burn, hitwall, returns;
};

}  // namespace minit::objects
