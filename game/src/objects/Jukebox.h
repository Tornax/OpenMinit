#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Jukebox : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Jukebox;
	Field pitch, snd, spr_dead;
};

}  // namespace minit::objects
