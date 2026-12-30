#include "minit/game.h"
#include "objects/TeleportIn.h"

namespace minit {

void gml_Object_TeleportIn_Create_0(objects::TeleportIn& self) {
	self.image_speed = 0.2;
}

void gml_Object_TeleportIn_Other_7(objects::TeleportIn& self) {
	action_kill_object();
}

void gml_Object_TeleportIn_PreCreate_0(objects::TeleportIn& self) {
	event_inherited();
}

}  // namespace minit
