#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree3_2 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree3_2;
	Field type;
};

}  // namespace minit::objects
