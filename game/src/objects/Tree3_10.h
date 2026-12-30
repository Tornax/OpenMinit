#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree3_10 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree3_10;
	Field type;
};

}  // namespace minit::objects
