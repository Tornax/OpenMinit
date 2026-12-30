#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct belt : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::belt;
};

}  // namespace minit::objects
