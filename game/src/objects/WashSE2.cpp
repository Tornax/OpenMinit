#include "minit/game.h"
#include "objects/WashSE2.h"

namespace minit {

void gml_Object_WashSE2_Create_0(objects::WashSE2& self) {
	event_inherited();
	self.direction = 315;
}

void gml_Object_WashSE2_PreCreate_0(objects::WashSE2& self) {
	event_inherited();
}

}  // namespace minit
