#include "minit/game.h"
#include "objects/HotelPlant2.h"

namespace minit {

void gml_Object_HotelPlant2_Create_0(objects::HotelPlant2& self) {
	self.spr_dead = sprHotelPlant2Dead;
	event_inherited();
	self.snd_die = choose(sndBushDie1, sndBushDie2);
}

void gml_Object_HotelPlant2_Destroy_0(objects::HotelPlant2& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y - 8 + random(16), LeafFX);
		}
	}
	event_inherited();
}

void gml_Object_HotelPlant2_PreCreate_0(objects::HotelPlant2& self) {
	event_inherited();
}

}  // namespace minit
