#include "minit/game.h"
#include "objects/BoneFX.h"

namespace minit {

void gml_Object_BoneFX_Create_0(objects::BoneFX& self) {
	self.image_angle = choose(0, 90, 180, 270);
	var roll = random(1);
	motion_add(random(360), 2 + roll);
	self.friction = 0.2;
}

void gml_Object_BoneFX_PreCreate_0(objects::BoneFX& self) {
	event_inherited();
}

void gml_Object_BoneFX_Step_0(objects::BoneFX& self) {
	if (self.speed == 0) {
		instance_destroy();
	}
}

}  // namespace minit
