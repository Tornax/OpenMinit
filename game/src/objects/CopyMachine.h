#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct CopyMachine : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::CopyMachine;
	Field spr_dead, spr_idle;
};

}  // namespace minit::objects
