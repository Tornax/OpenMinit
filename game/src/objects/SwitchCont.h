#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct SwitchCont : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwitchCont;
	Field gamePadType, joyconState, lastGamepad, pingString, usingExtension;
};

}  // namespace minit::objects
