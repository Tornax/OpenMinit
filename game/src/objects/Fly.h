#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Fly : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Fly;
};

}  // namespace minit::objects
