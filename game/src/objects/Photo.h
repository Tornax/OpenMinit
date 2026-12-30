#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Photo : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Photo;
	Field aiming;
};

}  // namespace minit::objects
