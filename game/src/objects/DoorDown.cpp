#include "minit/game.h"
#include "objects/DoorDown.h"

namespace minit {

void gml_Object_DoorDown_Create_0(objects::DoorDown& self) {
	self.image_speed = 0.02;
}

void gml_Object_DoorDown_PreCreate_0(objects::DoorDown& self) {
	event_inherited();
}

}  // namespace minit
