#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct SwitchBroken : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwitchBroken;
	Field canpush;
};

}  // namespace minit::objects
