#include "minit/game.h"
#include "objects/DoorUp.h"

namespace minit {

void gml_Object_DoorUp_Create_0(objects::DoorUp& self) {
	self.image_speed = 0.02;
}

void gml_Object_DoorUp_PreCreate_0(objects::DoorUp& self) {
	event_inherited();
}

}  // namespace minit
