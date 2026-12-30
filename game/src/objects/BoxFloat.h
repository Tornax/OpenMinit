#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BoxFloat : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BoxFloat;
	Field lastx, lasty, num, rom;
};

}  // namespace minit::objects
