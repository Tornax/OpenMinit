#include "minit/game.h"
#include "objects/TeleportOut.h"

namespace minit {

void gml_Object_TeleportOut_Create_0(objects::TeleportOut& self) {
	self.image_speed = 0.2;
}

void gml_Object_TeleportOut_Other_7(objects::TeleportOut& self) {
	action_kill_object();
}

void gml_Object_TeleportOut_PreCreate_0(objects::TeleportOut& self) {
	event_inherited();
}

}  // namespace minit
