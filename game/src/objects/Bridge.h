#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Bridge : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bridge;
};

}  // namespace minit::objects
