#include "minit/game.h"
#include "objects/TrailerLight.h"

namespace minit {

void gml_Object_TrailerLight_Create_0(objects::TrailerLight& self) {
	self.spr_dead = sprTrailerLampDead;
	event_inherited();
	self.spr_hurt = sprVaseHurt;
	self.snd_die = sndLampBreak;
}

void gml_Object_TrailerLight_Destroy_0(objects::TrailerLight& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
		event_inherited();
	}
	if (!instance_exists(Darkness)) {
		instance_create(self.x, self.y, Darkness);
	}
}

void gml_Object_TrailerLight_PreCreate_0(objects::TrailerLight& self) {
	event_inherited();
}

}  // namespace minit
