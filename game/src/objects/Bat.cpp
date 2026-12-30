#include "minit/game.h"
#include "objects/Bat.h"

namespace minit {

void gml_Object_Bat_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Bat& self) {
	if (other.hurt == 0 && self.hurt == 0 && !instance_exists(ItemGot)) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		snd_play(asset_get_index(string(self.sndname) + "Attack" + choose("1", "2", "3")));
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
		}
	}
}

void gml_Object_Bat_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Bat& self) {
	self.vspeed = -self.vspeed;
}

void gml_Object_Bat_Create_0(objects::Bat& self) {
	if (round(self.x) / 16 == self.y / 16) {
		self.right = 1;
	} else {
		self.right = -1;
	}
	self.vspeed = 0.3 * self.right;
	self.image_speed = 0.05;
	self.image_index = round(random(self.image_number));
	self.spr_hurt = sprBatHurt;
	self.spr_dead = sprBatDie;
	self.my_health = 1 + UberCont.plus;
	event_inherited();
	self.sndname = "sndBat";
}

void gml_Object_Bat_Destroy_0(objects::Bat& self) {
	event_inherited();
}

void gml_Object_Bat_PreCreate_0(objects::Bat& self) {
	event_inherited();
}

void gml_Object_Bat_Step_0(objects::Bat& self) {
	if (self.hurt > 0) {
		self.speed = 0;
	} else if (self.speed == 0) {
		self.speed = 0.3;
	}
}

}  // namespace minit
