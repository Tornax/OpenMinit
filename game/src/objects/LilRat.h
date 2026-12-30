#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct LilRat : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::LilRat;
	Field runaway;
};

}  // namespace minit::objects
