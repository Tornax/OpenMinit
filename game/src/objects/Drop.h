#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Drop : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Drop;
};

}  // namespace minit::objects
