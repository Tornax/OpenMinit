#pragma once

#include "objects/musparent.h"

namespace minit::objects {

struct MusicGhost : musparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MusicGhost;
	Field name;
};

}  // namespace minit::objects
