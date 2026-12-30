#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct RotatedSword : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::RotatedSword;
	Field active;
};

}  // namespace minit::objects
