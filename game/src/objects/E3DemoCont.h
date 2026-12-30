#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct E3DemoCont : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::E3DemoCont;
	Field step;
};

}  // namespace minit::objects
