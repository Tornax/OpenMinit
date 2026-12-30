#include "minit/game.h"
#include "objects/LavaBubble.h"

namespace minit {

void gml_Object_LavaBubble_Create_0(objects::LavaBubble& self) {
	self.image_speed = 0.1;
}

void gml_Object_LavaBubble_Other_7(objects::LavaBubble& self) {
	action_kill_object();
}

void gml_Object_LavaBubble_PreCreate_0(objects::LavaBubble& self) {
	event_inherited();
}

}  // namespace minit
