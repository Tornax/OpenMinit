#include "minit/game.h"
#include "objects/LifeSafer.h"

namespace minit {

void gml_Object_LifeSafer_Create_0(objects::LifeSafer& self) {
	self.spr_dead = choose(sprLifeSaferDead, sprLifeSaferDead2);
	event_inherited();
	self.spr_hurt = sprVaseHurt;
	self.snd_die = sndUmbrellaOpen;
}

void gml_Object_LifeSafer_Destroy_0(objects::LifeSafer& self) {
	if (self.my_health <= 0) {
		instance_create(self.x, self.y, LifeSaferFall);
	}
	event_inherited();
}

void gml_Object_LifeSafer_PreCreate_0(objects::LifeSafer& self) {
	event_inherited();
}

}  // namespace minit
