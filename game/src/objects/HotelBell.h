#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct HotelBell : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HotelBell;
	Field ding;
};

}  // namespace minit::objects
