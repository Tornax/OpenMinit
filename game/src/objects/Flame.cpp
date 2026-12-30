#include "minit/game.h"
#include "objects/Corpse.h"
#include "objects/Flame.h"

namespace minit {

void gml_Object_Flame_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::Flame& self) {
	instance_destroy();
	instance_create(self.x, self.y, Smoke);
	snd_play(choose(sndWaterFire1, sndWaterFire2));
}

void gml_Object_Flame_Create_0(objects::Flame& self) {
	self.image_speed = 0.2;
	self.image_index = random(self.image_number);
}

void gml_Object_Flame_Destroy_0(objects::Flame& self) {
	if (self.y == self.ystart) {
		for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
			self.num = other.id;
			self.rom = room;
			self.visible = false;
		}
	}
}

void gml_Object_Flame_Other_7(objects::Flame& self) {
	self.image_speed = 0.1 + random(0.1);
}

void gml_Object_Flame_PreCreate_0(objects::Flame& self) {
	event_inherited();
}

}  // namespace minit
