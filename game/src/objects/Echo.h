#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Echo : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Echo;
};

}  // namespace minit::objects
