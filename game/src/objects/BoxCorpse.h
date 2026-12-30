#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BoxCorpse : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BoxCorpse;
	Field lastx, lasty, num, rom;
};

}  // namespace minit::objects
