#include "minit/game.h"
#include "objects/WashNE.h"

namespace minit {

void gml_Object_WashNE_Create_0(objects::WashNE& self) {
	event_inherited();
	self.direction = 225;
}

void gml_Object_WashNE_PreCreate_0(objects::WashNE& self) {
	event_inherited();
}

}  // namespace minit
