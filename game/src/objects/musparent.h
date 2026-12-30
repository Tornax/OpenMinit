#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct musparent : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::musparent;
	Field part;
};

}  // namespace minit::objects
