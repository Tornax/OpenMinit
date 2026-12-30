#include "minit/game.h"
#include "objects/CurseMachineLeft.h"

namespace minit {

void gml_Object_CurseMachineLeft_Create_0(objects::CurseMachineLeft& self) {
	self.image_speed = 0.1;
}

void gml_Object_CurseMachineLeft_Draw_0(objects::CurseMachineLeft& self) {
	draw_sprite(self.sprite_index, -1, self.x, self.y);
	draw_sprite(sprSwordMachineBeam, -1, self.x + 29, self.y + 12);
}

void gml_Object_CurseMachineLeft_PreCreate_0(objects::CurseMachineLeft& self) {
	event_inherited();
}

void gml_Object_CurseMachineLeft_Step_0(objects::CurseMachineLeft& self) {
	if (UberCont.quest_smith == 2) {
		self.image_speed = 0.5;
	}
}

}  // namespace minit
