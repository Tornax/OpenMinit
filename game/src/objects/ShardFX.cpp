#include "minit/game.h"
#include "objects/ShardFX.h"

namespace minit {

void gml_Object_ShardFX_Create_0(objects::ShardFX& self) {
	self.image_angle = choose(0, 90, 180, 270);
	var roll = random(1);
	motion_add(random(360), 2 + roll);
	self.friction = 0.3;
}

void gml_Object_ShardFX_PreCreate_0(objects::ShardFX& self) {
	event_inherited();
}

void gml_Object_ShardFX_Step_0(objects::ShardFX& self) {
	if (self.speed == 0) {
		instance_destroy();
	}
}

}  // namespace minit
