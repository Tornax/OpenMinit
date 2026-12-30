#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Fish : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Fish;
};

}  // namespace minit::objects
