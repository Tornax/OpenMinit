#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct TreeKey : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TreeKey;
};

}  // namespace minit::objects
