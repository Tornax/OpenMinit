#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct EndofDemo : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::EndofDemo;
};

}  // namespace minit::objects
