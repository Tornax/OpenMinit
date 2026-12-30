#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Bed : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bed;
};

}  // namespace minit::objects
