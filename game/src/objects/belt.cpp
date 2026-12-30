#include "minit/game.h"
#include "objects/belt.h"

namespace minit {

void gml_Object_belt_Create_0(objects::belt& self) {
	if (!instance_exists(BeltSound)) {
		instance_create(self.x, self.y, BeltSound);
	}
	self.image_speed = 0.2;
}

void gml_Object_belt_PreCreate_0(objects::belt& self) {
	event_inherited();
}

}  // namespace minit
