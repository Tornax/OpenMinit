#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Mosquito : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Mosquito;
	Field ang, dash, sfx;
};

}  // namespace minit::objects
