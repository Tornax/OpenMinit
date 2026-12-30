#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct InvertRing : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::InvertRing;
	Field size;
};

}  // namespace minit::objects
