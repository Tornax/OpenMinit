#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct oCamera : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::oCamera;
	Field allSprites, camUploader, deleteSprites, exportSurface, exported, frameRateTimer, gifNo, i, screenshotNr, state;
	Field totalFrames;
};

}  // namespace minit::objects
