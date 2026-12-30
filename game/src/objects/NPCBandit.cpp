#include "minit/game.h"
#include "objects/BanditSword.h"
#include "objects/NPCBandit.h"

namespace minit {

void gml_Object_NPCBandit_Alarm_0(objects::NPCBandit& self) {
	self.alarm[0] = 40 + random(30);
	self.walk = 0;
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) < 100 && random(2) < 1) {
			motion_add(point_direction(self.x, self.y, Player.x, Player.y) + 180, 1);
			self.walk = self.alarm[0] * 0.5;
		} else {
			self.walk = self.alarm[0] * 0.7;
			if (random(3) < 2) {
				motion_add(point_direction(self.x, self.y, Player.x, Player.y) + random(90) - 45, 1);
			} else {
				motion_add(random(360), 1);
			}
			self.direction = round(self.direction / 45) * 45;
		}
	}
}

void gml_Object_NPCBandit_Alarm_1(objects::NPCBandit& self) {
	if (self.charge == 1) {
		self.can_shoot = 0;
		self.alarm[2] = 30;
		snd_play(choose(sndBanditAttack1, sndBanditAttack2, sndBanditAttack3));
		for (auto& self : with<objects::BanditSword>(instance_create(self.x, self.y, BanditSword))) {
			self.image_angle = other.angle;
			motion_add(self.image_angle, 1.5);
		}
		if (self.angle == 0) {
			self.right = 1;
		}
		if (self.angle == 180) {
			self.right = -1;
		}
		self.charge = 0;
	}
}

void gml_Object_NPCBandit_Alarm_2(objects::NPCBandit& self) {
	self.can_shoot = 1;
}

void gml_Object_NPCBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::NPCBandit& self) {
	motion_add(point_direction(other.x, other.y, self.x, self.y), 1.5);
}

void gml_Object_NPCBandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::NPCBandit& self) {
	if (self.hurt == 0) {
		motion_add(other.direction, 0.5);
	}
}

void gml_Object_NPCBandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::NPCBandit& self) {
	motion_add(point_direction(other.x, other.y, self.x, self.y), 1.5);
}

void gml_Object_NPCBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::NPCBandit& self) {
	move_bounce_solid(1);
}

void gml_Object_NPCBandit_Create_0(objects::NPCBandit& self) {
	self.right = choose(1, -1);
	self.my_dead = sprFriendlyBanditDie;
	self.my_hurt = sprFriendlyBanditHurt;
	self.my_idle = sprFriendlyBanditIdle;
	self.my_attack = sprFriendlyBanditAttack;
	self.my_walk = sprFriendlyBanditRun;
	self.image_speed = 0.05;
	self.spr_hurt = self.my_hurt;
	self.spr_dead = self.my_dead;
	self.my_health = 2;
	event_inherited();
	self.sndname = "sndBandit";
	self.anm = 0;
	self.spr = self.my_idle;
	self.charge = 0;
	self.walk = 0;
	self.can_shoot = 1;
	self.angle = choose(0, 90, 180, 270);
	self.alarm[0] = 60 + random(60);
}

void gml_Object_NPCBandit_Destroy_0(objects::NPCBandit& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(2); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, LeafFX);
		}
	}
	event_inherited();
}

void gml_Object_NPCBandit_Draw_0(objects::NPCBandit& self) {
	if (self.hurt > 0) {
		self.hurt -= 1;
		draw_sprite_ext(self.my_hurt, self.hurt * 0.2, self.x, self.y, self.right, 1, 0, c_white, 1);
	} else {
		draw_sprite_ext(self.spr, self.anm, self.x, self.y, self.right, 1, 0, c_white, 1);
		self.anm += 0.1;
	}
}

void gml_Object_NPCBandit_PreCreate_0(objects::NPCBandit& self) {
	event_inherited();
}

void gml_Object_NPCBandit_Step_0(objects::NPCBandit& self) {
	if (instance_number(enemy) == 1) {
		instance_destroy();
		instance_create(self.x - 8, self.y - 8, NPCBanditTalk);
	}
	if (self.speed > 1) {
		self.speed = 1;
	}
	if (self.charge == 1) {
		self.friction = 0.05;
	} else {
		self.friction = 0.3;
	}
	if (self.walk > 0) {
		self.walk -= 1;
		motion_add(self.direction, 0.5);
	}
	if (self.speed > 0.1 && (place_free(self.x + self.hspeed, self.y) || place_free(self.x, self.y + self.vspeed))) {
		self.spr = self.my_walk;
	} else {
		self.spr = self.my_idle;
	}
	if (self.hurt > 0) {
		self.charge = 0;
	}
	if (self.charge == 1) {
		self.spr = self.my_attack;
		self.anm = 0;
	}
	if (self.x < 16) {
		self.hspeed = abs(self.hspeed);
	}
	if (self.x > room_width - 16) {
		self.hspeed = -abs(self.hspeed);
	}
	if (self.y < 16) {
		self.vspeed = abs(self.vspeed);
	}
	if (self.y > room_height - 16) {
		self.vspeed = -abs(self.vspeed);
	}
}

}  // namespace minit
