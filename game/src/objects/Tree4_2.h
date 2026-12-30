#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree4_2 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree4_2;
	Field type;
};

}  // namespace minit::objects
