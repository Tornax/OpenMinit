#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct oCameraInit : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::oCameraInit;
	Field apiKeyRequest, cameraEnabledRequest;
};

}  // namespace minit::objects
