#include "minit/game.h"
#include "objects/WashNW2.h"

namespace minit {

void gml_Object_WashNW2_Create_0(objects::WashNW2& self) {
	event_inherited();
	self.direction = 135;
}

void gml_Object_WashNW2_PreCreate_0(objects::WashNW2& self) {
	event_inherited();
}

}  // namespace minit
