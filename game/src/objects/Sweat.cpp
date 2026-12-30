#include "minit/game.h"
#include "objects/Sweat.h"

namespace minit {

void gml_Object_Sweat_Alarm_0(objects::Sweat& self) {
	instance_destroy();
}

void gml_Object_Sweat_Create_0(objects::Sweat& self) {
	self.alarm[0] = random(4) + 5;
	var roll = random(0.3);
	motion_add(random(360), 1.3 + roll);
	self.vspeed *= 0.7;
	self.friction = 0.05;
}

void gml_Object_Sweat_PreCreate_0(objects::Sweat& self) {
	event_inherited();
}

}  // namespace minit
