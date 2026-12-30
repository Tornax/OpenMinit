#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Invert : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Invert;
};

}  // namespace minit::objects
