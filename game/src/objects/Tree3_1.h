#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree3_1 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree3_1;
	Field type;
};

}  // namespace minit::objects
