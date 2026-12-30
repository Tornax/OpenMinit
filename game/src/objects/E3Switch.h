#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct E3Switch : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::E3Switch;
	Field canpush;
};

}  // namespace minit::objects
