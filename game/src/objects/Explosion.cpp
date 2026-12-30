#include "minit/game.h"
#include "objects/Explosion.h"

namespace minit {

void gml_Object_Explosion_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Explosion& self) {
	other.hurt = 60;
	other.my_health -= 10;
	GameCont.shake += 6;
	sleep(60);
	for (Scope self : with(other.id)) {
		motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
	}
}

void gml_Object_Explosion_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Explosion& self) {
	if (other.hurt == 0) {
		snd_play(choose(sndEnemyHit1, sndEnemyHit2, sndEnemyHit3, sndEnemyHit4));
		other.hurt = 30;
		other.my_health -= 10;
		sleep(30);
	}
}

void gml_Object_Explosion_Create_0(objects::Explosion& self) {
	GameCont.shake += 3;
	self.image_speed = 0.2;
	if (instance_number(Bomb) == 1) {
		snd_play(sndExplosion1);
	} else {
		snd_play(sndExplosion2);
	}
}

void gml_Object_Explosion_Other_7(objects::Explosion& self) {
	instance_destroy();
	for (int count = repeats(10); count > 0; count--) {
		instance_create(self.x, self.y, ExploSmoke);
	}
}

void gml_Object_Explosion_PreCreate_0(objects::Explosion& self) {
	event_inherited();
}

}  // namespace minit
