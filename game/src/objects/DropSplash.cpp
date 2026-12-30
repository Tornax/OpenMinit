#include "minit/game.h"
#include "objects/DropSplash.h"

namespace minit {

void gml_Object_DropSplash_Collision_8f1eb555_9f7d_44ab_9380_61be50b7b8c6(objects::DropSplash& self) {
	if (other.hurt == 0) {
		for (Scope self : with(other.id)) {
			self.hurt = 30;
			sleep(10);
			self.my_health -= 1;
			if (self.my_health <= 0) {
				instance_destroy();
			}
		}
	}
}

void gml_Object_DropSplash_Create_0(objects::DropSplash& self) {
	self.image_speed = 0.2;
	if (place_meeting(self.x, self.y, waterparent)) {
		instance_destroy();
		instance_create(self.x, self.y, WaterSplash);
	}
}

void gml_Object_DropSplash_Other_7(objects::DropSplash& self) {
	action_kill_object();
}

void gml_Object_DropSplash_PreCreate_0(objects::DropSplash& self) {
	event_inherited();
}

}  // namespace minit
