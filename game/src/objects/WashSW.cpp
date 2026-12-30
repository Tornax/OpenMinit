#include "minit/game.h"
#include "objects/WashSW.h"

namespace minit {

void gml_Object_WashSW_Create_0(objects::WashSW& self) {
	event_inherited();
	self.direction = 45;
}

void gml_Object_WashSW_PreCreate_0(objects::WashSW& self) {
	event_inherited();
}

}  // namespace minit
