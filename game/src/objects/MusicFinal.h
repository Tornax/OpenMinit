#pragma once

#include "objects/musparent.h"

namespace minit::objects {

struct MusicFinal : musparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MusicFinal;
	Field name;
};

}  // namespace minit::objects
