#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BoneSpawn : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BoneSpawn;
	Field wep;
};

}  // namespace minit::objects
