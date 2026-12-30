#include "minit/game.h"
#include "objects/RotSwordClockwise.h"

namespace minit {

void gml_Object_RotSwordClockwise_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::RotSwordClockwise& self) {
	if (other.hurt == 0 && !instance_exists(ItemGot)) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
		}
	}
}

void gml_Object_RotSwordClockwise_PreCreate_0(objects::RotSwordClockwise& self) {
	event_inherited();
}

void gml_Object_RotSwordClockwise_Step_0(objects::RotSwordClockwise& self) {
	self.image_angle = GameCont.time;
}

}  // namespace minit
