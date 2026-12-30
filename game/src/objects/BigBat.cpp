#include "minit/game.h"
#include "objects/BigBat.h"
#include "objects/Echo.h"

namespace minit {

void gml_Object_BigBat_Alarm_0(objects::BigBat& self) {
	self.alarm[0] = 40;
	for (auto& self : with<objects::Echo>(instance_create(self.x, self.y, Echo))) {
		motion_add(random(160) + 190, 1);
		self.image_angle = self.direction;
	}
}

void gml_Object_BigBat_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BigBat& self) {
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

void gml_Object_BigBat_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::BigBat& self) {
	self.vspeed = -self.vspeed;
}

void gml_Object_BigBat_Create_0(objects::BigBat& self) {
	self.right = 1;
	self.image_speed = 0.05;
	self.spr_hurt = sprBigBatHurt;
	self.spr_dead = sprBatDie;
	self.my_health = 100;
	event_inherited();
	self.sndname = "sndBat";
	self.alarm[0] = 150;
}

void gml_Object_BigBat_Destroy_0(objects::BigBat& self) {
	event_inherited();
}

void gml_Object_BigBat_PreCreate_0(objects::BigBat& self) {
	event_inherited();
}

void gml_Object_BigBat_Step_0(objects::BigBat& self) {
	if (instance_exists(Player)) {
		self.x -= (self.x - Player.x) * 0.1;
		self.y -= (self.y - self.ystart) * 0.1;
	}
}

}  // namespace minit
