#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree1_3 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree1_3;
	Field type;
};

}  // namespace minit::objects
