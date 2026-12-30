#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree1_1PLUS : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree1_1PLUS;
	Field type;
};

}  // namespace minit::objects
