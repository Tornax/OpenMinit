#pragma once

#include "objects/musparent.h"

namespace minit::objects {

struct MusicIsland : musparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MusicIsland;
	Field name;
};

}  // namespace minit::objects
