#include "minit/game.h"
#include "objects/WashSW2.h"

namespace minit {

void gml_Object_WashSW2_Create_0(objects::WashSW2& self) {
	event_inherited();
	self.direction = 225;
}

void gml_Object_WashSW2_PreCreate_0(objects::WashSW2& self) {
	event_inherited();
}

}  // namespace minit
