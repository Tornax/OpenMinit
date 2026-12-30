#include "minit/game.h"
#include "objects/Bull.h"
#include "objects/HealthUp.h"

namespace minit {

void gml_Object_Bull_Alarm_0(objects::Bull& self) {
	self.charge = 0;
	self.sprite_index = sprBull;
}

void gml_Object_Bull_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Bull& self) {
	if (other.hurt == 0 && self.hurt == 0 && self.speed > 0 && !instance_exists(ItemGot)) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 4;
		sleep(60);
		snd_play(asset_get_index(string(self.sndname) + "Attack" + choose("1", "2", "3")));
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 3);
			motion_add(other.direction, 5);
		}
	} else {
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 1);
		}
	}
}

void gml_Object_Bull_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Bull& self) {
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

void gml_Object_Bull_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Bull& self) {
	if (self.run == 1) {
		snd_play(sndDrunkfish_fall);
		audio_stop_sound(sndBullChargeLoop);
		self.alarm[0] = 120;
		GameCont.shake += 7;
		move_bounce_solid(1);
		self.direction += random(40) - 20;
		self.speed /= 2;
		self.run = 0;
	} else {
		move_bounce_solid(1);
	}
}

void gml_Object_Bull_Create_0(objects::Bull& self) {
	self.right = choose(1, -1);
	self.run = 0;
	self.charge = 0;
	self.friction = 0.2;
	self.image_speed = 0.05;
	self.spr_hurt = sprBullHurt;
	self.spr_dead = sprBullHurt;
	self.my_health = 5 + UberCont.plus * 5;
	event_inherited();
	self.aimdir = 0;
	self.sndname = "sndBull";
	self.image_speed = 0.2;
	self.chargemax = 80 - UberCont.plus * 40;
}

void gml_Object_Bull_Destroy_0(objects::Bull& self) {
	audio_stop_sound(sndBullChargeLoop);
	event_inherited();
	if (UberCont.hpup_got[3] == 0) {
		for (auto& self : with<objects::HealthUp>(instance_create(round((self.x - 8) / 16) * 16, round((self.y - 8) / 16) * 16, HealthUp))) {
			for (int count = repeats(4); count > 0; count--) {
				instance_create(self.x + 8, self.y + 8, ExploSmoke);
			}
			self.num = 3;
		}
	}
}

void gml_Object_Bull_Other_5(objects::Bull& self) {
	audio_stop_sound(sndBullChargeLoop);
}

void gml_Object_Bull_PreCreate_0(objects::Bull& self) {
	event_inherited();
}

void gml_Object_Bull_Step_0(objects::Bull& self) {
	if (instance_exists(Player)) {
		if (collision_line(self.x, self.y, Player.x, Player.y, Wall, false, false) == -4 && self.charge == 0) {
			snd_play(sndBullCharge);
			self.charge = 1;
			if (instance_exists(Player)) {
				if (Player.x < self.x) {
					self.right = -1;
				} else {
					self.right = 1;
				}
			}
		}
	}
	if (self.charge > 0 && self.run == 0 && self.charge != self.chargemax) {
		self.charge += 1;
		self.sprite_index = sprBullCharge;
		if (self.charge == self.chargemax - 30 && instance_exists(Player)) {
			self.aimdir = point_direction(self.x, self.y, Player.x, Player.y);
		}
		if (self.charge == self.chargemax - 10) {
			audio_play_sound(sndBullChargeLoop, 0, true);
			if (instance_exists(Player)) {
				self.direction = self.aimdir;
			}
			self.speed = 2;
			self.run = 1;
			if (self.hspeed > 0) {
				self.right = 1;
			} else {
				self.right = -1;
			}
		}
	}
	if (self.run == 1) {
		var roll = random(4);
		instance_create(self.x - 4 + random(8), self.y + 8 + roll, SmallSmokeFX);
		self.sprite_index = sprBullRun;
		if (self.hurt == 0) {
			self.speed = 5;
		} else {
			self.speed = 1;
		}
	} else if (self.alarm[0] > 0 && self.speed == 0) {
		self.sprite_index = sprBullDazed;
	} else if (self.speed == 0 && self.sprite_index != sprBullCharge && self.hurt == 0) {
		self.sprite_index = sprBull;
	}
}

}  // namespace minit
