#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct IslandMachineSound : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::IslandMachineSound;
	Field sfx;
};

}  // namespace minit::objects
