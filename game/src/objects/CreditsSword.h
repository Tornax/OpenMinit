#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct CreditsSword : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::CreditsSword;
	Field active;
};

}  // namespace minit::objects
