#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Torch : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Torch;
};

}  // namespace minit::objects
