#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct TopCont : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TopCont;
	Field borderHeight, borderWidth, box, height, hudx, maxW, myx, myy, offsetY, originX, originY, scale, trees, tuty;
	Field txt, wep, width, xScale, yScale;
};

}  // namespace minit::objects
