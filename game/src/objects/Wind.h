#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Wind : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Wind;
};

}  // namespace minit::objects
