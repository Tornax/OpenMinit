#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Corpse : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Corpse;
	Field num, rom;
};

}  // namespace minit::objects
