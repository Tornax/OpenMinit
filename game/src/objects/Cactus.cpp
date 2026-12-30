#include "minit/game.h"
#include "objects/Cactus.h"

namespace minit {

void gml_Object_Cactus_Collision_53500434_3739_4467_b8d9_89a783dac65a(objects::Cactus& self) {
	self.my_health = 0;
	instance_destroy();
}

void gml_Object_Cactus_Create_0(objects::Cactus& self) {
	var dir = choose(0, 1, 2);
	self.spr_dead = sprCactusDead;
	if (dir == 1) {
		self.sprite_index = sprCactus2;
		self.spr_dead = sprCactus2Dead;
	}
	if (dir == 2) {
		self.sprite_index = sprCactus3;
		self.spr_dead = sprCactus3Dead;
	}
	event_inherited();
	self.snd_die = choose(sndCactusDie1, sndCactusDie2);
}

void gml_Object_Cactus_PreCreate_0(objects::Cactus& self) {
	event_inherited();
}

}  // namespace minit
