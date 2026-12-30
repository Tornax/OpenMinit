#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Part2Stab : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Part2Stab;
	Field sprTip2Back, sprTip2Stab;
};

}  // namespace minit::objects
