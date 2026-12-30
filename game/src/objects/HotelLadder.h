#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct HotelLadder : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HotelLadder;
	Field shake;
};

}  // namespace minit::objects
