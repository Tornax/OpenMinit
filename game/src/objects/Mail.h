#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Mail : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Mail;
	Field anim;
};

}  // namespace minit::objects
