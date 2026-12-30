#include "minit/game.h"
#include "objects/SewerFence.h"

namespace minit {

void gml_Object_SewerFence_Alarm_0(objects::SewerFence& self) {
	snd_play(sndGate);
	sleep(50);
	self.hspeed = -0.5;
	self.alarm[1] = 64;
}

void gml_Object_SewerFence_Alarm_1(objects::SewerFence& self) {
	self.speed = 0;
}

void gml_Object_SewerFence_Create_0(objects::SewerFence& self) {
	self.alarm[0] = 2;
}

void gml_Object_SewerFence_PreCreate_0(objects::SewerFence& self) {
	event_inherited();
}

void gml_Object_SewerFence_Step_0(objects::SewerFence& self) {
	if (instance_exists(enemy)) {
		self.alarm[0] = 60;
	}
}

}  // namespace minit
