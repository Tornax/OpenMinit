#include "minit/game.h"
#include "objects/Echo.h"

namespace minit {

void gml_Object_Echo_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Echo& self) {
	if (other.hurt == 0) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(other.image_angle, 5);
		}
	}
}

void gml_Object_Echo_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Echo& self) {
	move_bounce_solid(1);
	self.image_angle = self.direction;
}

void gml_Object_Echo_Other_0(objects::Echo& self) {
	action_kill_object();
}

void gml_Object_Echo_PreCreate_0(objects::Echo& self) {
	event_inherited();
}

}  // namespace minit
