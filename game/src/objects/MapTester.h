#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct MapTester : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MapTester;
	Field dun, hom, rom;
};

}  // namespace minit::objects
