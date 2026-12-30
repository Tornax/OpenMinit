#include "minit/game.h"
#include "objects/BanditSword.h"
#include "objects/Golem.h"
#include "objects/GolemWreck.h"

namespace minit {

void gml_Object_Golem_Alarm_0(objects::Golem& self) {
	self.alarm[0] = 40;
	self.walk = 0;
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) < 80 && random(4) < 3) {
			self.angle = round(point_direction(self.x, self.y, Player.x, Player.y) / 90) * 90;
			snd_play(sndBanditLoad);
			for (int count = repeats(3); count > 0; count--) {
				instance_create(self.x, self.y, Sweat);
			}
			self.alarm[1] = 60;
			self.charge = 1;
			self.alarm[0] += 60;
		} else {
			self.walk = self.alarm[0] * 0.5;
			self.alarm[3] = self.walk;
			self.angle = point_direction(self.x, self.y, Player.x, Player.y);
		}
	}
}

void gml_Object_Golem_Alarm_1(objects::Golem& self) {
	if (self.charge == 1) {
		self.can_shoot = 0;
		self.alarm[2] = 30;
		snd_play(choose(sndBanditAttack1, sndBanditAttack2, sndBanditAttack3));
		self.dir = 0;
		for (int count = repeats(8); count > 0; count--) {
			for (auto& self : with<objects::BanditSword>(instance_create(self.x, self.y, BanditSword))) {
				self.image_angle = other.angle + other.dir;
				motion_add(self.image_angle, 3);
			}
			self.dir += 45;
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

void gml_Object_Golem_Alarm_2(objects::Golem& self) {
	self.can_shoot = 1;
}

void gml_Object_Golem_Alarm_3(objects::Golem& self) {
	self.walk = 0;
	if (instance_exists(Player)) {
		self.angle = round(point_direction(self.x, self.y, Player.x, Player.y) / 45) * 45;
		snd_play(sndBanditLoad);
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x, self.y, Sweat);
		}
		self.alarm[4] = 60;
		self.charge = 1;
		self.alarm[0] += 120;
	}
}

void gml_Object_Golem_Alarm_4(objects::Golem& self) {
	if (self.charge == 1) {
		self.can_shoot = 0;
		self.alarm[2] = 30;
		if (instance_exists(Player)) {
			self.angle = round(point_direction(self.x, self.y, Player.x, Player.y) / 45) * 45;
		}
		snd_play(choose(sndBanditAttack1, sndBanditAttack2, sndBanditAttack3));
		for (auto& self : with<objects::BanditSword>(instance_create(self.x, self.y, BanditSword))) {
			self.image_xscale = 2;
			self.image_yscale = 2;
			self.image_angle = other.angle;
			motion_add(self.image_angle, 2);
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

void gml_Object_Golem_Alarm_6(objects::Golem& self) {
	self.visible = true;
	if (UberCont.quest_golem[self.num] > 0) {
		instance_destroy();
		if (UberCont.quest_golem[0] > 0 && UberCont.quest_golem[1] > 0 && UberCont.quest_golem[2] > 0 && UberCont.quest_golempos == self.num) {
			instance_create(self.x, self.y, FinalStairs);
		} else {
			for (auto& self : with<objects::GolemWreck>(instance_create(self.x, self.y, GolemWreck))) {
				self.image_index = UberCont.quest_golem[other.num];
			}
		}
	}
}

void gml_Object_Golem_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Golem& self) {
	motion_add(point_direction(other.x, other.y, self.x, self.y), 1.5);
}

void gml_Object_Golem_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::Golem& self) {
	if (self.hurt == 0) {
		motion_add(other.direction, 0.5);
	}
}

void gml_Object_Golem_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Golem& self) {
	motion_add(point_direction(other.x, other.y, self.x, self.y), 1.5);
}

void gml_Object_Golem_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Golem& self) {
	move_bounce_solid(1);
}

void gml_Object_Golem_Create_0(objects::Golem& self) {
	self.right = choose(1, -1);
	self.image_speed = 0.05;
	self.spr_hurt = sprGolemHurt;
	self.spr_dead = sprGolemHurt;
	self.my_health = 10;
	event_inherited();
	self.sndname = "sndBandit";
	self.anm = 0;
	self.spr = sprGolem;
	self.charge = 0;
	self.walk = 0;
	self.can_shoot = 1;
	self.angle = choose(0, 90, 180, 270);
	self.alarm[0] = 60 + random(60);
	self.alarm[6] = 1;
}

void gml_Object_Golem_Destroy_0(objects::Golem& self) {
	event_inherited();
	if (self.my_health <= 0) {
		UberCont.quest_golem[self.num] = 3;
		if (UberCont.quest_golem[0] > 0 && UberCont.quest_golem[1] > 0 && UberCont.quest_golem[2] > 0) {
			instance_create(self.x, self.y, FinalStairs);
			UberCont.quest_golempos = self.num;
		}
	}
}

void gml_Object_Golem_Draw_0(objects::Golem& self) {
	if (self.can_shoot == 1) {
		draw_sprite_ext(sprSwordBack, 0, self.x, self.y - self.charge, self.right, 1, 0, c_white, 1);
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
		draw_sprite_ext(self.spr_hurt, self.hurt * 0.2, self.x, self.y, self.right, 1, 0, c_white, 1);
	} else {
		draw_sprite_ext(self.spr, self.anm, self.x, self.y, self.right, 1, 0, c_white, 1);
		self.anm += 0.1;
	}
}

void gml_Object_Golem_PreCreate_0(objects::Golem& self) {
	event_inherited();
}

void gml_Object_Golem_Step_0(objects::Golem& self) {
	if (self.speed > 3) {
		self.speed = 3;
	}
	self.friction = 0.3;
	if (self.walk > 0) {
		self.walk -= 1;
		motion_add(self.angle, 1);
		self.speed = 3;
	}
	if (self.speed > 0.1 && (place_free(self.x + self.hspeed, self.y) || place_free(self.x, self.y + self.vspeed))) {
		self.spr = sprGolemWalk;
	} else {
		self.spr = sprGolem;
	}
	if (self.hurt > 0) {
		self.charge = 0;
	}
	if (self.charge == 1) {
		self.spr = sprGolemAttack;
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
