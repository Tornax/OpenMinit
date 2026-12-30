#include "minit/game.h"
#include "objects/HotelPlant3.h"

namespace minit {

void gml_Object_HotelPlant3_Create_0(objects::HotelPlant3& self) {
	self.spr_dead = sprHotelPlant3Dead;
	event_inherited();
	self.snd_die = choose(sndBushDie1, sndBushDie2);
}

void gml_Object_HotelPlant3_PreCreate_0(objects::HotelPlant3& self) {
	event_inherited();
}

}  // namespace minit
