#include "minit/game.h"
#include "objects/E3Balloon.h"

namespace minit {

void gml_Object_E3Balloon_Create_0(objects::E3Balloon& self) {
	self.vspeed = -0.1;
	if (UberCont.quest_e3 == 0) {
		instance_destroy();
	}
}

void gml_Object_E3Balloon_PreCreate_0(objects::E3Balloon& self) {
	event_inherited();
}

}  // namespace minit
