#include "minit/game.h"
#include "objects/CampFire.h"

namespace minit {

void gml_Object_CampFire_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::CampFire& self) {
	if (other.hurt == 0) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
		}
	}
}

void gml_Object_CampFire_Create_0(objects::CampFire& self) {
	self.image_speed = 0.1;
}

void gml_Object_CampFire_PreCreate_0(objects::CampFire& self) {
	event_inherited();
}

}  // namespace minit
