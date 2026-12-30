#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct UNUSEDSwitchSwordCannons : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::UNUSEDSwitchSwordCannons;
	Field canpush;
};

}  // namespace minit::objects
