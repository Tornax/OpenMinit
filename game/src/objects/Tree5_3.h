#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree5_3 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree5_3;
	Field type;
};

}  // namespace minit::objects
