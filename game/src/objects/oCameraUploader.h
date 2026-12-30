#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct oCameraUploader : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::oCameraUploader;
	Field camera, curSaveFrame, exportSurface, framesToStorePerFrame, gifUploadRequest, localGifNo, spritesToSave, state;
};

}  // namespace minit::objects
