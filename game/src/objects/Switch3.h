#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Switch3 : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Switch3;
	Field can_switch, num, switched;
};

}  // namespace minit::objects
