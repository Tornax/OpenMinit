#include "minit/game.h"
#include "objects/DoorRight.h"

namespace minit {

void gml_Object_DoorRight_Create_0(objects::DoorRight& self) {
	self.image_speed = 0.02;
}

void gml_Object_DoorRight_PreCreate_0(objects::DoorRight& self) {
	event_inherited();
}

}  // namespace minit
