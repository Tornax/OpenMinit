#include "minit/game.h"
#include "objects/Vase.h"

namespace minit {

void gml_Object_Vase_Create_0(objects::Vase& self) {
	self.spr_dead = sprVaseBroken;
	event_inherited();
	self.spr_hurt = sprVaseHurt;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
}

void gml_Object_Vase_Destroy_0(objects::Vase& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_Vase_PreCreate_0(objects::Vase& self) {
	event_inherited();
}

}  // namespace minit
