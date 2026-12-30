#include "minit/game.h"
#include "objects/HotelPlant1.h"

namespace minit {

void gml_Object_HotelPlant1_Create_0(objects::HotelPlant1& self) {
	self.spr_dead = sprHotelPlant1Dead;
	event_inherited();
	self.snd_die = choose(sndBushDie1, sndBushDie2);
}

void gml_Object_HotelPlant1_Destroy_0(objects::HotelPlant1& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(2); count > 0; count--) {
			instance_create(self.x + 8, self.y - 8 + random(16), LeafFX);
		}
	}
	event_inherited();
}

void gml_Object_HotelPlant1_PreCreate_0(objects::HotelPlant1& self) {
	event_inherited();
}

}  // namespace minit
