#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct CoinChest : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::CoinChest;
	Field num;
};

}  // namespace minit::objects
