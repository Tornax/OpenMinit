#pragma once

#include "objects/ghostnpc.h"

namespace minit::objects {

struct MaryA : ghostnpc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MaryA;
	Field talkedtome, trophy_index;
};

}  // namespace minit::objects
