#include "minit/game.h"
#include "objects/PressurePlate.h"

namespace minit {

void gml_Object_PressurePlate_Create_0(objects::PressurePlate& self) {
	self.image_speed = 0;
}

void gml_Object_PressurePlate_PreCreate_0(objects::PressurePlate& self) {
	event_inherited();
}

void gml_Object_PressurePlate_Step_0(objects::PressurePlate& self) {
	if (place_meeting(self.x, self.y, Box) || place_meeting(self.x, self.y, Player)) {
		self.image_index = 1;
	} else {
		self.image_index = 0;
	}
}

}  // namespace minit
