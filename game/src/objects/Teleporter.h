#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Teleporter : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Teleporter;
};

}  // namespace minit::objects
