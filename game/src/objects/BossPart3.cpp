#include "minit/game.h"
#include "objects/Boss.h"
#include "objects/BossHilt3.h"
#include "objects/BossPart3.h"
#include "objects/Corpse.h"
#include "objects/CorpseFX.h"

namespace minit {

void gml_Object_BossPart3_Alarm_0(objects::BossPart3& self) {
	self.sprite_index = sprBossPart2;
}

void gml_Object_BossPart3_Alarm_3(objects::BossPart3& self) {
	action_kill_object();
}

void gml_Object_BossPart3_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossPart3& self) {
	for (Scope self : with(other.id)) {
		motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
	}
	if (self.sprite_index == sprBossPart3Cut && other.hurt == 0 && self.hurt == 0 && !instance_exists(ItemGot)) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		snd_play(sndFinalbossSwordHit3);
	}
}

void gml_Object_BossPart3_Create_0(objects::BossPart3& self) {
	self.right = 1;
	self.image_speed = 0.05;
	self.spr_hurt = sprBossPart3Hurt;
	self.spr_dead = sprBossPart3Hurt;
	self.my_health = 100;
	event_inherited();
	self.snd = -1;
	self.sndname = "sndFinalbossSword";
	self.angle = 0;
	self.sprite_index = sprBossPart3Cut;
	self.rotspeed = 1;
	self.dist = 10;
}

void gml_Object_BossPart3_Destroy_0(objects::BossPart3& self) {
	if (self.my_health <= 0) {
		sleep(40);
		GameCont.shake += 2;
		for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
			self.num = other.id;
			self.rom = room;
		}
		for (auto& self : with<objects::CorpseFX>(instance_create(self.x, self.y, CorpseFX))) {
			self.sprite_index = other.spr_dead;
		}
	}
	if (self.my_health <= 0) {
		snd_play(sndFinalbossSwordDie3);
		for (auto& self : with<objects::Boss>()) {
			self.anm_face = 0;
			self.spr_face = sprBossFaceAngry;
			self.angryfacetimer = 0;
		}
		for (Scope self : with(instance_furthest(self.x, self.y, BossPart3))) {
			instance_destroy();
		}
	}
	UberCont.quest_bosspart[self.num] = 1;
	for (auto& self : with<objects::BossHilt3>(instance_create(self.x, self.y, BossHilt3))) {
		self.angle = other.angle;
		self.num = other.num;
	}
	for (auto& self : with<objects::BossPart3>()) {
		self.sprite_index = sprBossPart3Cut;
		self.my_health = 100;
	}
}

void gml_Object_BossPart3_Draw_0(objects::BossPart3& self) {
	if (self.hurt > 0) {
		self.hurt -= 1;
		draw_sprite_ext(self.spr_hurt, self.hurt * 0.2, self.x, self.y, self.right, 1, self.image_angle, c_white, 1);
	} else {
		draw_sprite_ext(self.sprite_index, -1, self.x, self.y, self.right, 1, self.image_angle, c_white, 1);
	}
}

void gml_Object_BossPart3_PreCreate_0(objects::BossPart3& self) {
	event_inherited();
}

void gml_Object_BossPart3_Step_0(objects::BossPart3& self) {
	self.x = Boss.x + lengthdir_x(self.dist, self.angle + self.num * 45);
	self.y = Boss.y + lengthdir_y(self.dist, self.angle + self.num * 45);
	self.angle -= 1 * Boss.rotdir * self.rotspeed;
	if (instance_exists(BossSpin)) {
		if (self.rotspeed < 11) {
			self.rotspeed += 0.5;
		}
		if (self.dist < 46) {
			self.dist += 0.5;
		}
	} else {
		if (self.rotspeed > 1) {
			self.rotspeed -= 0.5;
		}
		if (self.sprite_index == sprBossPart3) {
			if (self.dist > 40) {
				self.dist -= 2;
			}
		} else if (self.dist > 10) {
			self.dist -= 2;
		}
	}
	if (self.sprite_index == sprBossPart3Cut) {
		self.my_health = 100;
		self.image_angle = point_direction(Boss.x, Boss.y, self.x, self.y);
	} else {
		if (self.my_health > 1) {
			self.my_health = 1;
		}
		self.image_angle = 0;
	}
}

}  // namespace minit
