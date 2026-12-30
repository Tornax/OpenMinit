#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct StreamSound : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::StreamSound;
	Field sfx;
};

}  // namespace minit::objects
