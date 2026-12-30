#include "minit/game.h"
#include "objects/SwordSpikeTimed.h"

namespace minit {

void gml_Object_SwordSpikeTimed_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SwordSpikeTimed& self) {
	if (other.hurt == 0 && !instance_exists(ItemGot) && self.image_index != 4) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
		}
	}
}

void gml_Object_SwordSpikeTimed_Create_0(objects::SwordSpikeTimed& self) {
	self.image_speed = 0;
}

void gml_Object_SwordSpikeTimed_PreCreate_0(objects::SwordSpikeTimed& self) {
	event_inherited();
}

void gml_Object_SwordSpikeTimed_Step_0(objects::SwordSpikeTimed& self) {
	self.image_index = round(median(0, GameCont.time / 60 + self.x / 8 - 45, 4));
}

}  // namespace minit
