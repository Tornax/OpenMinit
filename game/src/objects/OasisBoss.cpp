#include "minit/game.h"
#include "objects/Drop.h"
#include "objects/ItemThrow.h"
#include "objects/OasisBoss.h"
#include "objects/OasisBossSword.h"
#include "objects/Sea.h"
#include "objects/SwampBarrel1.h"
#include "objects/SwampBarrel2.h"
#include "objects/SwampGrass.h"
#include "objects/WashS.h"
#include "objects/WaterWall.h"

namespace minit {

void gml_Object_OasisBoss_Alarm_0(objects::OasisBoss& self) {
	self.alarm[0] = 18;
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) > 160) {
			self.direction = point_direction(self.x, self.y, Player.x, Player.y);
		}
	}
	snd_play(sndOasisBossFire);
	for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y - 8, OasisBossSword))) {
		self.creator = other.id;
		motion_add(other.ang, 1.5);
		self.image_angle = self.direction;
	}
	self.ang += 35 * self.trn;
}

void gml_Object_OasisBoss_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::OasisBoss& self) {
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

void gml_Object_OasisBoss_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::OasisBoss& self) {
	move_bounce_solid(1);
}

void gml_Object_OasisBoss_Create_0(objects::OasisBoss& self) {
	self.right = choose(1, -1);
	snd_play(sndOasisBossStartFight);
	self.image_speed = 0.1;
	self.spr_hurt = sprOasisBossHurt;
	self.spr_dead = sprOasisBossDie;
	self.my_health = 1;
	event_inherited();
	self.sndname = "sndSnake";
	if (instance_exists(Player) && UberCont.plus == 0) {
		self.direction = point_direction(self.x, self.y, Player.x, Player.y);
	} else {
		self.direction = random(360);
	}
	self.alarm[0] = 120;
	self.ang = random(360);
	self.trn = choose(1, -1);
}

void gml_Object_OasisBoss_Destroy_0(objects::OasisBoss& self) {
	if (instance_number(OasisBoss) <= 1) {
		snd_play(sndOasisDisappear);
		for (auto& self : with<objects::ItemThrow>(instance_create(self.x, self.y, ItemThrow))) {
			for (int count = repeats(4); count > 0; count--) {
				instance_create(self.x + 8, self.y + 8, ExploSmoke);
			}
		}
	}
	scrAchUnlock(ACH_EXPLORER);
	event_inherited();
	snd_play(sndOasisBossDie);
	for (auto& self : with<objects::Sea>()) {
		for (int count = repeats(3); count > 0; count--) {
			var roll = random(8);
			for (auto& self : with<objects::Drop>(instance_create(self.x + random(8) + 4, self.y + roll - 4, Drop))) {
				var roll2 = random(1);
				motion_add(random(360), 1 + roll2);
				self.vspeed -= 0.3;
			}
		}
		instance_destroy();
	}
	for (auto& self : with<objects::WaterWall>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::WashS>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::SwampGrass>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::SwampBarrel1>()) {
		self.x = -100;
	}
	for (auto& self : with<objects::SwampBarrel2>()) {
		self.x = -100;
	}
}

void gml_Object_OasisBoss_PreCreate_0(objects::OasisBoss& self) {
	event_inherited();
}

void gml_Object_OasisBoss_Step_0(objects::OasisBoss& self) {
	self.speed = 0.5;
	self.direction += random(2) - 1;
	if (self.hspeed > 0) {
		self.right = 1;
	} else {
		self.right = -1;
	}
	if (self.x < 32) {
		self.hspeed = abs(self.hspeed);
	}
	if (self.x > room_width - 32) {
		self.hspeed = -abs(self.hspeed);
	}
	if (self.y < 32) {
		self.vspeed = abs(self.vspeed);
	}
	if (self.y > room_height - 32) {
		self.vspeed = -abs(self.vspeed);
	}
	if (!instance_exists(Cactus)) {
		self.sprite_index = sprOasisBossScared;
	}
	if (instance_exists(Player) && instance_exists(Cactus)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) < 64) {
			var dir = instance_furthest(self.x, self.y, Cactus);
			if (point_distance(self.x, self.y, Player.x, Player.y) < point_distance(at(dir).x, at(dir).y, Player.x, Player.y)) {
				snd_play(sndOasisBossTeleport);
				instance_create(self.x, self.y, Smoke);
				self.x = at(dir).x;
				self.y = at(dir).y;
				instance_create(self.x, self.y, Smoke);
				for (Scope self : with(dir)) {
					self.my_health = 0;
					instance_destroy();
				}
				self.trn = -self.trn;
			}
		}
	}
}

void gml_Object_OasisBoss_Step_2(objects::OasisBoss& self) {
	event_inherited();
	if (instance_exists(Player)) {
		self.depth = min(-3, Player.y - self.y - 48);
	}
}

}  // namespace minit
