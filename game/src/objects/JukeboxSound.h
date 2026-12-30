#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct JukeboxSound : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::JukeboxSound;
	Field jukebox, mysound, sfx;
};

}  // namespace minit::objects
