#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct HOME : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HOME;
	Field trophy_index;
};

}  // namespace minit::objects
