#include "minit/game.h"
#include "objects/SwampBarrel1.h"

namespace minit {

void gml_Object_SwampBarrel1_Create_0(objects::SwampBarrel1& self) {
	self.image_speed = 0.05;
	self.spr_dead = self.sprite_index;
	event_inherited();
	self.my_health = 10000;
	self.snd_die = choose(sndCactusDie1, sndCactusDie2);
}

void gml_Object_SwampBarrel1_PreCreate_0(objects::SwampBarrel1& self) {
	event_inherited();
}

}  // namespace minit
