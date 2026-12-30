#pragma once

#include "objects/musparent.h"

namespace minit::objects {

struct MusicDesert : musparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MusicDesert;
	Field name;
};

}  // namespace minit::objects
