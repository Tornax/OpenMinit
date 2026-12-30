#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree1_2 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree1_2;
	Field type;
};

}  // namespace minit::objects
