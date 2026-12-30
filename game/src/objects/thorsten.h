#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct thorsten : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::thorsten;
	Field finish, num, rom;
};

}  // namespace minit::objects
