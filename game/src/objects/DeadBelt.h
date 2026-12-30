#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct DeadBelt : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::DeadBelt;
};

}  // namespace minit::objects
