#include "minit/game.h"
#include "objects/CurseMachineRight.h"

namespace minit {

void gml_Object_CurseMachineRight_Create_0(objects::CurseMachineRight& self) {
	self.image_speed = 0.1;
}

void gml_Object_CurseMachineRight_PreCreate_0(objects::CurseMachineRight& self) {
	event_inherited();
}

void gml_Object_CurseMachineRight_Step_0(objects::CurseMachineRight& self) {
	if (UberCont.quest_smith == 1 && !instance_exists(ItemMegaSword)) {
		self.sprite_index = sprSwordMachineRightStuck;
	} else {
		self.sprite_index = sprSwordMachineRight;
	}
	if (UberCont.quest_smith == 2) {
		self.image_speed = 0.5;
	}
}

}  // namespace minit
