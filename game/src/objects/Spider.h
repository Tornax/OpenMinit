#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Spider : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Spider;
	Field runaway;
};

}  // namespace minit::objects
