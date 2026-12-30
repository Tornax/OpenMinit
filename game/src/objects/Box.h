#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct Box : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Box;
	Field cansmoke, lastx, lasty, moved, num, rom, snd;
};

}  // namespace minit::objects
