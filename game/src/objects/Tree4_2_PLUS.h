#pragma once

#include "objects/tree.h"

namespace minit::objects {

struct Tree4_2_PLUS : tree {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tree4_2_PLUS;
	Field type;
};

}  // namespace minit::objects
