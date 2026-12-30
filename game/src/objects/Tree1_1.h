#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree1_1 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree1_1;
	Field type;
};

}  // namespace minit::objects
