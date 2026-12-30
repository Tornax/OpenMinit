#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct FactorySwitch : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::FactorySwitch;
};

}  // namespace minit::objects
