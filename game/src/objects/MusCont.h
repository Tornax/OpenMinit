#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct MusCont : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MusCont;
	Field amb, ambience, fadespeed, ghost, loops, mus, mus_name, mus_play, music, nxt, part, sfx, target_gain;
};

}  // namespace minit::objects
