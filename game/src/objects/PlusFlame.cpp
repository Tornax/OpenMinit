#include "minit/game.h"
#include "objects/Corpse.h"
#include "objects/PlusFlame.h"

namespace minit {

void gml_Object_PlusFlame_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::PlusFlame& self) {
	instance_destroy();
	instance_create(self.x, self.y, Smoke);
	snd_play(choose(sndWaterFire1, sndWaterFire2));
}

void gml_Object_PlusFlame_Create_0(objects::PlusFlame& self) {
	self.image_speed = 0.2;
	self.image_index = random(self.image_number);
	if (UberCont.plus == 0) {
		instance_destroy();
	} else {
		instance_destroy();
		instance_create(self.x, self.y, Flame);
	}
}

void gml_Object_PlusFlame_Destroy_0(objects::PlusFlame& self) {
	if (self.y == self.ystart) {
		for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
			self.num = other.id;
			self.rom = room;
			self.visible = false;
		}
	}
}

void gml_Object_PlusFlame_Other_7(objects::PlusFlame& self) {
	self.image_speed = 0.1 + random(0.1);
}

void gml_Object_PlusFlame_PreCreate_0(objects::PlusFlame& self) {
	event_inherited();
}

}  // namespace minit
