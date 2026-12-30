#include "minit/game.h"
#include "objects/Bomb.h"

namespace minit {

void gml_Object_Bomb_Create_0(objects::Bomb& self) {
	self.spr_dead = sprBombDead;
	event_inherited();
	self.spr_hurt = sprVaseHurt;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	if (UberCont.quest_bombs == 1) {
		instance_destroy();
	}
}

void gml_Object_Bomb_Destroy_0(objects::Bomb& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
		instance_create(self.x + 8, self.y + 8, Explosion);
	}
	event_inherited();
}

void gml_Object_Bomb_PreCreate_0(objects::Bomb& self) {
	event_inherited();
}

}  // namespace minit
