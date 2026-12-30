#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct GameOverTile : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::GameOverTile;
};

}  // namespace minit::objects
