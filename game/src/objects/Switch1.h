#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Switch1 : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Switch1;
	Field can_switch, num, switched;
};

}  // namespace minit::objects
