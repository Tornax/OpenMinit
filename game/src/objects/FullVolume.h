#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct FullVolume : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::FullVolume;
};

}  // namespace minit::objects
