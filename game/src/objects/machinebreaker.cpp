#include "minit/game.h"
#include "objects/machinebreaker.h"

namespace minit {

void gml_Object_machinebreaker_Alarm_0(objects::machinebreaker& self) {
	self.alarm[0] = 60;
	GameCont.shake += 2;
}

void gml_Object_machinebreaker_Create_0(objects::machinebreaker& self) {
	self.alarm[0] = 60;
	if (UberCont.quest_smith != 2) {
		instance_destroy();
	}
}

void gml_Object_machinebreaker_PreCreate_0(objects::machinebreaker& self) {
	event_inherited();
}

}  // namespace minit
