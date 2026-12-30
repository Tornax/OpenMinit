#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree3_3 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree3_3;
	Field type;
};

}  // namespace minit::objects
