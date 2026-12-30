#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct weppickup : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::weppickup;
	Field active, anim, rom, weap_nam, weap_spr, wep;
};

}  // namespace minit::objects
