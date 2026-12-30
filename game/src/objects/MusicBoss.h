#pragma once

#include "objects/musparent.h"

namespace minit::objects {

struct MusicBoss : musparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MusicBoss;
	Field name;
};

}  // namespace minit::objects
