#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Switch2 : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Switch2;
	Field can_switch, switched;
};

}  // namespace minit::objects
