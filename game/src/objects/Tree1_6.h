#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree1_6 : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree1_6;
	Field type;
};

}  // namespace minit::objects
