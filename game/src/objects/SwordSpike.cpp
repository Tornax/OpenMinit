#include "minit/game.h"
#include "objects/SwordSpike.h"

namespace minit {

void gml_Object_SwordSpike_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SwordSpike& self) {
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

void gml_Object_SwordSpike_Create_0(objects::SwordSpike& self) {
	self.image_speed = 0;
}

void gml_Object_SwordSpike_PreCreate_0(objects::SwordSpike& self) {
	event_inherited();
}

void gml_Object_SwordSpike_Step_0(objects::SwordSpike& self) {
	if (instance_exists(Player)) {
		self.image_index = round(median(0, 4 - (point_distance(self.x, self.y, Player.x, Player.y) - 16) / 8, 4));
	}
}

}  // namespace minit
