#include "minit/game.h"
#include "objects/DrillDark.h"

namespace minit {

void gml_Object_DrillDark_Create_0(objects::DrillDark& self) {
	if (UberCont.quest_laser == 1) {
		instance_destroy();
	}
	self.image_speed = 0;
}

void gml_Object_DrillDark_PreCreate_0(objects::DrillDark& self) {
	event_inherited();
}

void gml_Object_DrillDark_Step_0(objects::DrillDark& self) {
	if (MegaLaser.y > self.y - 16) {
		self.y += 16;
	}
}

}  // namespace minit
