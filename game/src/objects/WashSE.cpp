#include "minit/game.h"
#include "objects/WashSE.h"

namespace minit {

void gml_Object_WashSE_Create_0(objects::WashSE& self) {
	event_inherited();
	self.direction = 135;
}

void gml_Object_WashSE_PreCreate_0(objects::WashSE& self) {
	event_inherited();
}

}  // namespace minit
