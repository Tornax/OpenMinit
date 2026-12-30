#pragma once

#include "objects/musparent.h"

namespace minit::objects {

struct MusicForest : musparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MusicForest;
	Field name;
};

}  // namespace minit::objects
