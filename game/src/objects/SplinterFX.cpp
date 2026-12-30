#include "minit/game.h"
#include "objects/SplinterFX.h"

namespace minit {

void gml_Object_SplinterFX_Create_0(objects::SplinterFX& self) {
	self.image_angle = choose(0, 90, 180, 270);
	var roll = random(1);
	motion_add(random(360), 2 + roll);
	self.friction = 0.3;
	self.image_index = random(self.image_number);
	self.image_speed = 0;
}

void gml_Object_SplinterFX_PreCreate_0(objects::SplinterFX& self) {
	event_inherited();
}

void gml_Object_SplinterFX_Step_0(objects::SplinterFX& self) {
	if (self.speed == 0) {
		instance_destroy();
	}
}

}  // namespace minit
