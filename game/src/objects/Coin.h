#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Coin : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Coin;
	Field num;
};

}  // namespace minit::objects
