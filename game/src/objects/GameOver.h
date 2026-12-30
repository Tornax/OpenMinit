#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct GameOver : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::GameOver;
	Field addy, borderHeight, borderWidth, demotimer, drawplayer, height, maxW, myx, myy, offsetY, originX, originY, txt;
	Field txt1, txt2, width, xScale, yScale;
};

}  // namespace minit::objects
