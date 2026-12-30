#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct PlusBox : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::PlusBox;
	Field cansmoke, lastx, lasty, moved, num, rom, snd;
};

}  // namespace minit::objects
