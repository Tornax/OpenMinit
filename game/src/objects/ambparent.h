#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct ambparent : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ambparent;
	Field amb;
};

}  // namespace minit::objects
