#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Grass : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Grass;
};

}  // namespace minit::objects
