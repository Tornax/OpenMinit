#include "minit/game.h"
#include "objects/Worker_Hammer.h"

namespace minit {

void gml_Object_Worker_Hammer_Create_0(objects::Worker_Hammer& self) {
	self.image_speed = 0.1;
}

void gml_Object_Worker_Hammer_PreCreate_0(objects::Worker_Hammer& self) {
	event_inherited();
}

}  // namespace minit
