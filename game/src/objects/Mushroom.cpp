#include "minit/game.h"
#include "objects/Mushroom.h"

namespace minit {

void gml_Object_Mushroom_Create_0(objects::Mushroom& self) {
	self.spr_dead = sprMushroomDead;
	event_inherited();
	self.snd_die = sndMushroomDie;
}

void gml_Object_Mushroom_PreCreate_0(objects::Mushroom& self) {
	event_inherited();
}

}  // namespace minit
