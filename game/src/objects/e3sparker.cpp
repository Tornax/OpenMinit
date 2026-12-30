#include "minit/game.h"
#include "objects/e3sparker.h"

namespace minit {

void gml_Object_e3sparker_Alarm_0(objects::e3sparker& self) {
	self.alarm[0] = 60 + random(500);
	var roll = random(16);
	instance_create(self.x + random(16), self.y + roll, Spark);
}

void gml_Object_e3sparker_Create_0(objects::e3sparker& self) {
	self.alarm[0] = 1 + random(60);
	if (UberCont.quest_e3 == 1) {
		instance_destroy();
	}
}

void gml_Object_e3sparker_PreCreate_0(objects::e3sparker& self) {
	event_inherited();
}

}  // namespace minit
