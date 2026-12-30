#include "minit/game.h"
#include "objects/Shark.h"

namespace minit {

void gml_Object_Shark_Alarm_0(objects::Shark& self) {
	self.flee = 0;
}

void gml_Object_Shark_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Shark& self) {
	if (other.my_health >= 0 && self.hurt == 0) {
		other.hurt = 60;
		other.my_health -= 10;
		GameCont.shake += 5;
		sleep(80);
		snd_play(asset_get_index(string(self.sndname) + "Attack" + choose("1", "2", "3")));
		for (Scope self : with(other.id)) {
			motion_add(other.direction, 5);
		}
	}
}

void gml_Object_Shark_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Shark& self) {
	move_bounce_solid(1);
}

void gml_Object_Shark_Create_0(objects::Shark& self) {
	self.right = choose(1, -1);
	self.direction = random(360);
	self.wave = 0;
	self.image_speed = 0.05;
	self.spr_hurt = sprSharkHurt;
	self.my_health = 20000;
	event_inherited();
	self.flee = 0;
	self.sndname = "sndShark";
}

void gml_Object_Shark_PreCreate_0(objects::Shark& self) {
	event_inherited();
}

void gml_Object_Shark_Step_0(objects::Shark& self) {
	if (self.hurt == 0 && instance_exists(Player) && self.flee == 0) {
		if (Player.spr == Player.spr_swim) {
			motion_add(point_direction(self.x, self.y, Player.x, Player.y), 0.5);
		} else {
			motion_add(point_direction(self.x, self.y, Player.x, Player.y) + 180, 0.5);
		}
		self.speed = 1.6;
	} else {
		self.speed = 0;
	}
	if (self.flee == 1 && !instance_exists(WashS)) {
		self.flee = 0;
	}
	if (place_meeting(self.x, self.y, WashS)) {
		if (self.flee == 0) {
			self.alarm[0] = 60;
		}
		self.flee = 1;
		self.direction += 180;
	}
	if (self.flee == 1) {
		self.speed = 1.6;
	}
	self.direction += sin(self.wave) * 6;
	self.wave += 0.1;
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) > 480) {
			instance_destroy();
		}
	}
	if (self.hspeed > 0) {
		self.right = 1;
	}
	if (self.hspeed < 0) {
		self.right = -1;
	}
}

void gml_Object_Shark_Step_2(objects::Shark& self) {
	if (self.my_health <= 0) {
		instance_destroy();
	}
	if (self.hurt == 29) {
		snd_play(asset_get_index(string(self.sndname) + "Hit" + choose("1", "2")));
	}
}

}  // namespace minit
