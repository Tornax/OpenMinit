#include "minit/game.h"
#include "objects/MineLight.h"

namespace minit {

void gml_Object_MineLight_Create_0(objects::MineLight& self) {
	self.spr_dead = sprMineLightBroken;
	event_inherited();
	self.spr_hurt = sprVaseHurt;
	self.snd_die = sndLampBreak;
	if (UberCont.plus == 1) {
		instance_destroy();
	}
}

void gml_Object_MineLight_Destroy_0(objects::MineLight& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
		event_inherited();
	}
}

void gml_Object_MineLight_PreCreate_0(objects::MineLight& self) {
	event_inherited();
}

}  // namespace minit
