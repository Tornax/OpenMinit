#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct TempleDeaths : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TempleDeaths;
	Field snd;
};

}  // namespace minit::objects
