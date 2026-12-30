#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree4_3 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree4_3;
	Field type;
};

}  // namespace minit::objects
