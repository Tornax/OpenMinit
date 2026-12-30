#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Arrow : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Arrow;
};

}  // namespace minit::objects
