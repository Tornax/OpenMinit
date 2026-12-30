#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct FirstCroc : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::FirstCroc;
	Field sprCrocIdle;
};

}  // namespace minit::objects
