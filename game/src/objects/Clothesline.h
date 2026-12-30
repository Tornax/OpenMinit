#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Clothesline : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Clothesline;
	Field wet;
};

}  // namespace minit::objects
