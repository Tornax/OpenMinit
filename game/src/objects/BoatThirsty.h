#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BoatThirsty : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BoatThirsty;
	Field wave;
};

}  // namespace minit::objects
