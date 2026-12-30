#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct SwitchBridge : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwitchBridge;
	Field canpush;
};

}  // namespace minit::objects
