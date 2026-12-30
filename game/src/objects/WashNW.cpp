#include "minit/game.h"
#include "objects/WashNW.h"

namespace minit {

void gml_Object_WashNW_Create_0(objects::WashNW& self) {
	event_inherited();
	self.direction = 315;
}

void gml_Object_WashNW_PreCreate_0(objects::WashNW& self) {
	event_inherited();
}

}  // namespace minit
