#include "minit/game.h"
#include "objects/ArrowDead.h"

namespace minit {

void gml_Object_ArrowDead_Alarm_0(objects::ArrowDead& self) {
	action_kill_object();
}

void gml_Object_ArrowDead_Create_0(objects::ArrowDead& self) {
	self.image_speed = 0;
	var roll = random(10);
	self.rot = (roll + 5) * choose(1, -1);
	self.alarm[0] = 7 + random(4);
}

void gml_Object_ArrowDead_PreCreate_0(objects::ArrowDead& self) {
	event_inherited();
}

void gml_Object_ArrowDead_Step_0(objects::ArrowDead& self) {
	self.image_angle += self.rot;
}

}  // namespace minit
