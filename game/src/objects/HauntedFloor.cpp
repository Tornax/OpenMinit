#include "minit/game.h"
#include "objects/HauntedFloor.h"

namespace minit {

void gml_Object_HauntedFloor_Create_0(objects::HauntedFloor& self) {
	self.image_speed = 0;
	self.image_index = choose(0, 1);
	if (random(20) < 1) {
		self.image_index = 2;
	}
}

void gml_Object_HauntedFloor_PreCreate_0(objects::HauntedFloor& self) {
	event_inherited();
}

}  // namespace minit
