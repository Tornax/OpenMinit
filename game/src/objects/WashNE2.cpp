#include "minit/game.h"
#include "objects/WashNE2.h"

namespace minit {

void gml_Object_WashNE2_Create_0(objects::WashNE2& self) {
	event_inherited();
	self.direction = 45;
}

void gml_Object_WashNE2_PreCreate_0(objects::WashNE2& self) {
	event_inherited();
}

}  // namespace minit
