#include "minit/game.h"
#include "objects/BossExplosion.h"

namespace minit {

void gml_Object_BossExplosion_Create_0(objects::BossExplosion& self) {
	GameCont.shake += 2;
	self.image_speed = 0.2;
	self.image_xscale = 2;
	self.image_yscale = 2;
	self.image_xscale = choose(1, -1);
	self.image_yscale = choose(1, -1);
	self.image_angle = choose(0, 90, 180, 270);
	snd_play(choose(sndExplosion2, sndExplosion1));
}

void gml_Object_BossExplosion_Other_7(objects::BossExplosion& self) {
	instance_destroy();
	for (int count = repeats(5); count > 0; count--) {
		instance_create(self.x, self.y, ExploSmoke);
	}
}

void gml_Object_BossExplosion_PreCreate_0(objects::BossExplosion& self) {
	event_inherited();
}

}  // namespace minit
