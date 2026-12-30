#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Table : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Table;
	Field spr_dead;
};

}  // namespace minit::objects
