#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree2_3_PLUS : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree2_3_PLUS;
	Field type;
};

}  // namespace minit::objects
