#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct JukeboxSoundOutside : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::JukeboxSoundOutside;
	Field jukebox, mysound, sfx;
};

}  // namespace minit::objects
