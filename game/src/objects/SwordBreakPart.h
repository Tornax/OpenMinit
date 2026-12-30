#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct SwordBreakPart : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwordBreakPart;
	Field shake;
};

}  // namespace minit::objects
