#include "minit/game.h"
#include "objects/DisplayTentacle.h"

namespace minit {

void gml_Object_DisplayTentacle_Alarm_0(objects::DisplayTentacle& self) {
	if (UberCont.tent_got[self.num] == 0) {
		instance_destroy();
	} else {
		self.visible = true;
	}
}

void gml_Object_DisplayTentacle_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::DisplayTentacle& self) {
	for (Scope self : with(other.id)) {
		motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
	}
}

void gml_Object_DisplayTentacle_Create_0(objects::DisplayTentacle& self) {
	self.right = choose(1, -1);
	self.image_index = choose(0, 1);
	self.image_speed = 0.05;
	self.spr_hurt = sprTentacleHurt;
	self.spr_dead = sprTentacleHurt;
	self.my_health = 1;
	event_inherited();
	self.sndname = "sndSnake";
	self.alarm[0] = 1;
}

void gml_Object_DisplayTentacle_PreCreate_0(objects::DisplayTentacle& self) {
	event_inherited();
}

}  // namespace minit
