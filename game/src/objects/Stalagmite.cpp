#include "minit/game.h"
#include "objects/Stalagmite.h"

namespace minit {

void gml_Object_Stalagmite_Create_0(objects::Stalagmite& self) {
	self.spr_dead = sprStalagmiteDead;
	event_inherited();
	self.spr_hurt = sprStalagmite;
	self.snd_die = choose(sndDrillBreak1, sndDrillBreak2, sndDrillBreak3);
}

void gml_Object_Stalagmite_Destroy_0(objects::Stalagmite& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_Stalagmite_PreCreate_0(objects::Stalagmite& self) {
	event_inherited();
}

}  // namespace minit
