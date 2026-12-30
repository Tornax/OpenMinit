#include "minit/game.h"
#include "objects/Televator.h"

namespace minit {

void gml_Object_Televator_Alarm_0(objects::Televator& self) {
	if (UberCont.quest_island1 == 1 && UberCont.quest_island2 == 1 && UberCont.quest_island3 == 1 && UberCont.televator[self.num] == 1) {
		if (!instance_exists(TelevatorSound)) {
			instance_create(self.x + 8, self.y + 8, TelevatorSound);
		}
		self.sprite_index = sprTelevatorOn;
	}
}

void gml_Object_Televator_Create_0(objects::Televator& self) {
	self.alarm[0] = 1;
	self.image_speed = 0.1;
	self.num = 0;
	self.unlock = 2;
}

void gml_Object_Televator_PreCreate_0(objects::Televator& self) {
	event_inherited();
}

}  // namespace minit
