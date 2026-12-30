#include "minit/game.h"
#include "objects/Cabinet.h"

namespace minit {

void gml_Object_Cabinet_Alarm_0(objects::Cabinet& self) {
	self.image_speed = 0.1;
}

void gml_Object_Cabinet_Create_0(objects::Cabinet& self) {
	self.alarm[0] = random(600);
	self.image_speed = 0;
}

void gml_Object_Cabinet_Other_7(objects::Cabinet& self) {
	self.alarm[0] = random(600);
	self.image_speed = 0;
	self.image_index = 0;
}

void gml_Object_Cabinet_PreCreate_0(objects::Cabinet& self) {
	event_inherited();
}

}  // namespace minit
