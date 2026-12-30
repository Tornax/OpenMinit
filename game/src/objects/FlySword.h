#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct FlySword : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::FlySword;
	Field active;
};

}  // namespace minit::objects
