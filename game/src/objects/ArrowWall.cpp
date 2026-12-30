#include "minit/game.h"
#include "objects/ArrowWall.h"

namespace minit {

void gml_Object_ArrowWall_Alarm_0(objects::ArrowWall& self) {
	action_kill_object();
}

void gml_Object_ArrowWall_Create_0(objects::ArrowWall& self) {
	self.image_speed = 0;
	self.alarm[0] = 60;
}

void gml_Object_ArrowWall_PreCreate_0(objects::ArrowWall& self) {
	event_inherited();
}

}  // namespace minit
