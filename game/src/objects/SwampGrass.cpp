#include "minit/game.h"
#include "objects/SwampGrass.h"

namespace minit {

void gml_Object_SwampGrass_Create_0(objects::SwampGrass& self) {
	var dir = choose(0, 1, 2);
	self.spr_dead = sprSwampGrass1Dead;
	if (dir == 1) {
		self.sprite_index = sprSwampGrass2;
		self.spr_dead = sprSwampGrass2Dead;
	}
	if (dir == 2) {
		self.sprite_index = sprSwampGrass3;
		self.spr_dead = sprSwampGrass3Dead;
	}
	event_inherited();
	self.snd_die = choose(sndCactusDie1, sndCactusDie2);
	self.image_speed = 0.05;
	self.image_index = choose(0, 1, 2, 3);
}

void gml_Object_SwampGrass_PreCreate_0(objects::SwampGrass& self) {
	event_inherited();
}

}  // namespace minit
