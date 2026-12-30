#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree5_2 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree5_2;
	Field type;
};

}  // namespace minit::objects
