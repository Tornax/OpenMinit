#pragma once

#include "objects/musparent.h"

namespace minit::objects {

struct MusicNorth : musparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MusicNorth;
	Field name;
};

}  // namespace minit::objects
