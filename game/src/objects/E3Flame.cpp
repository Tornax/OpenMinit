#include "minit/game.h"
#include "objects/Corpse.h"
#include "objects/E3Flame.h"

namespace minit {

void gml_Object_E3Flame_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::E3Flame& self) {
	instance_destroy();
	instance_create(self.x, self.y, Smoke);
}

void gml_Object_E3Flame_Create_0(objects::E3Flame& self) {
	self.image_speed = 0.2;
	self.image_index = random(self.image_number);
	self.sprite_index = choose(sprE3Fire1, sprE3Fire2);
	for (auto& self : with<objects::Corpse>()) {
		if (self.num == other.id && self.rom == room) {
			for (Scope self : with(other.id)) {
				instance_destroy();
			}
		}
	}
}

void gml_Object_E3Flame_Destroy_0(objects::E3Flame& self) {
	if (self.y == self.ystart) {
		for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
			self.num = other.id;
			self.rom = room;
			self.visible = false;
		}
	}
}

void gml_Object_E3Flame_Other_7(objects::E3Flame& self) {
	self.image_speed = 0.1 + random(0.1);
}

void gml_Object_E3Flame_PreCreate_0(objects::E3Flame& self) {
	event_inherited();
}

}  // namespace minit
