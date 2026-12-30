#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Radiator : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Radiator;
};

}  // namespace minit::objects
