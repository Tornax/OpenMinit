#include "minit/game.h"
#include "objects/StrongVase.h"

namespace minit {

void gml_Object_StrongVase_Create_0(objects::StrongVase& self) {
	self.spr_dead = sprVaseBroken;
	event_inherited();
	self.my_health = 5;
	self.spr_hurt = sprVaseHurt;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
}

void gml_Object_StrongVase_Destroy_0(objects::StrongVase& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(6); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_StrongVase_PreCreate_0(objects::StrongVase& self) {
	event_inherited();
}

}  // namespace minit
