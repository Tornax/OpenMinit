#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree2_3 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree2_3;
	Field type;
};

}  // namespace minit::objects
