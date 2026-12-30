#include "minit/game.h"
#include "objects/ArcherPlus.h"
#include "objects/Arrow.h"

namespace minit {

void gml_Object_ArcherPlus_Alarm_0(objects::ArcherPlus& self) {
	self.alarm[0] = 80 + random(30);
	self.walk = 0;
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) > 60) {
			self.angle = point_direction(self.x, self.y, Player.x, Player.y) + random(10) - 5;
			snd_play(sndArcherLoad);
			self.bowspr = sprBowLoad;
			self.bowanm = 0;
			for (int count = repeats(3); count > 0; count--) {
				instance_create(self.x, self.y, Sweat);
			}
			self.alarm[1] = 40;
			self.charge = 1;
			self.alarm[0] += 60;
		} else {
			self.walk = self.alarm[0] / 2;
			if (random(4) < 3) {
				motion_add(point_direction(Player.x, Player.y, self.x, self.y) + random(90) - 45, 1);
			} else {
				motion_add(random(360), 1);
			}
			self.direction = round(self.direction / 45) * 45;
		}
	}
}

void gml_Object_ArcherPlus_Alarm_1(objects::ArcherPlus& self) {
	if (self.charge == 1) {
		self.can_shoot = 0;
		self.alarm[2] = 30;
		self.bowspr = sprBowFire;
		self.bowanm = 0;
		snd_play(choose(sndArcherAttack1, sndArcherAttack2, sndArcherAttack3));
		for (auto& self : with<objects::Arrow>(instance_create(self.x, self.y, Arrow))) {
			self.creator = other.id;
			motion_add(other.angle, 1.5);
			self.image_angle = self.direction;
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

void gml_Object_ArcherPlus_Alarm_2(objects::ArcherPlus& self) {
	self.can_shoot = 1;
}

void gml_Object_ArcherPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::ArcherPlus& self) {
	motion_add(point_direction(other.x, other.y, self.x, self.y), 1.5);
}

void gml_Object_ArcherPlus_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::ArcherPlus& self) {
	if (self.hurt == 0) {
		motion_add(other.direction, 0.5);
	}
}

void gml_Object_ArcherPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::ArcherPlus& self) {
	motion_add(point_direction(other.x, other.y, self.x, self.y), 1.5);
}

void gml_Object_ArcherPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::ArcherPlus& self) {
	move_bounce_solid(1);
}

void gml_Object_ArcherPlus_Create_0(objects::ArcherPlus& self) {
	self.right = choose(1, -1);
	var mys;
	if (GameCont.mapx == 9 && GameCont.mapy == 5) {
		self.bush = 1;
		mys = "sprBushBandit";
	} else {
		self.bush = 1;
		mys = "sprBandit";
	}
	var typ = choose(1, 2, 3, 4);
	self.my_dead = asset_get_index(string(mys) + string(typ) + "Die");
	self.my_hurt = asset_get_index(string(mys) + string(typ) + "Hurt");
	self.my_idle = asset_get_index(string(mys) + string(typ) + "Idle");
	self.my_attack = asset_get_index(string(mys) + string(typ) + "Attack");
	self.my_walk = asset_get_index(string(mys) + string(typ) + "Run");
	self.image_speed = 0.05;
	self.spr_hurt = self.my_hurt;
	self.spr_dead = self.my_dead;
	self.my_health = 1;
	self.bowspr = sprBowFire;
	self.bowanm = 2;
	event_inherited();
	self.sndname = "sndBandit";
	self.anm = 0;
	self.spr = self.my_idle;
	self.charge = 0;
	self.walk = 0;
	self.can_shoot = 1;
	self.angle = choose(0, 90, 180, 270);
	if (instance_exists(Player)) {
		self.angle = point_direction(self.x, self.y, Player.x, Player.y);
	}
	self.alarm[0] = 60 + random(60);
	if (UberCont.plus == 0) {
		instance_destroy();
	}
}

void gml_Object_ArcherPlus_Destroy_0(objects::ArcherPlus& self) {
	if (self.my_health <= 0 && self.bush == 1) {
		for (int count = repeats(2); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, LeafFX);
		}
	}
	event_inherited();
}

void gml_Object_ArcherPlus_Draw_0(objects::ArcherPlus& self) {
	if (self.angle < 180) {
		draw_sprite_ext(self.bowspr, self.bowanm, self.x, self.y, 1, 1, round(self.angle / 45) * 45, c_white, 1);
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
		draw_sprite_ext(self.my_hurt, self.hurt * 0.2, self.x, self.y, self.right, 1, 0, c_white, 1);
	} else {
		draw_sprite_ext(self.spr, self.anm, self.x, self.y, self.right, 1, 0, c_white, 1);
		self.anm += 0.1;
	}
	if (self.angle >= 180) {
		draw_sprite_ext(self.bowspr, self.bowanm, self.x, self.y, 1, 1, round(self.angle / 45) * 45, c_white, 1);
	}
	if (self.bowanm < 2) {
		self.bowanm += 0.4;
	}
}

void gml_Object_ArcherPlus_PreCreate_0(objects::ArcherPlus& self) {
	event_inherited();
}

void gml_Object_ArcherPlus_Step_0(objects::ArcherPlus& self) {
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
