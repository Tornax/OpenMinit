#include "minit/game.h"
#include "objects/CrabPlus.h"

namespace minit {

void gml_Object_CrabPlus_Alarm_1(objects::CrabPlus& self) {
	if (UberCont.plus == 0) {
		instance_destroy();
	}
}

void gml_Object_CrabPlus_Create_0(objects::CrabPlus& self) {
	event_inherited();
	self.sprite_index = sprCrabWalk;
}

void gml_Object_CrabPlus_PreCreate_0(objects::CrabPlus& self) {
	event_inherited();
}

}  // namespace minit
