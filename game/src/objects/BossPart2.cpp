#include "minit/game.h"
#include "objects/Boss.h"
#include "objects/BossPart2.h"
#include "objects/Corpse.h"
#include "objects/CorpseFX.h"

namespace minit {

void gml_Object_BossPart2_Alarm_0(objects::BossPart2& self) {
	self.sprite_index = sprBossPart2;
}

void gml_Object_BossPart2_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossPart2& self) {
	for (Scope self : with(other.id)) {
		motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
	}
}

void gml_Object_BossPart2_Create_0(objects::BossPart2& self) {
	self.right = 1;
	self.image_speed = 0.05;
	self.spr_hurt = sprBossPart2Hurt;
	self.spr_dead = sprBossPart2Hurt;
	self.my_health = 1;
	event_inherited();
	self.snd = -1;
	self.sndname = "sndFinalbossSword";
	self.dash = 0;
	self.dashdir = 0;
}

void gml_Object_BossPart2_Destroy_0(objects::BossPart2& self) {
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
	UberCont.quest_bosspart[self.num] = 1;
	if (self.my_health <= 0) {
		for (auto& self : with<objects::Boss>()) {
			self.anm_face = 0;
			self.spr_face = sprBossFaceAngry;
			self.angryfacetimer = 0;
		}
		snd_play(sndFinalbossSwordDie2);
	}
}

void gml_Object_BossPart2_PreCreate_0(objects::BossPart2& self) {
	event_inherited();
}

void gml_Object_BossPart2_Step_0(objects::BossPart2& self) {
	if (self.sprite_index == sprBossPart2 && self.dash == 0) {
		if (point_distance(self.x, self.y, Boss.x, Boss.y) > 32) {
			self.x += lengthdir_x(0.1, point_direction(self.x, self.y, Boss.x, Boss.y));
			self.y += lengthdir_y(0.1, point_direction(self.x, self.y, Boss.x, Boss.y));
		}
		if (point_distance(self.x, self.y, Boss.x, Boss.y) > 110) {
			self.x += lengthdir_x(1, point_direction(self.x, self.y, Boss.x, Boss.y));
			self.y += lengthdir_y(1, point_direction(self.x, self.y, Boss.x, Boss.y));
		}
		if (point_distance(self.x, self.y, Boss.x, Boss.y) < 32) {
			self.x += lengthdir_x(1, point_direction(Boss.x, Boss.y, self.x, self.y));
			self.y += lengthdir_y(1, point_direction(Boss.x, Boss.y, self.x, self.y));
		}
		if (instance_exists(Player)) {
			if (point_distance(self.x, self.y, Player.x, Player.y) < 40) {
				snd_play(sndFinalbossGroundStart);
				self.dash = 10;
				self.dashdir = point_direction(Player.x, Player.y, self.x, self.y);
			}
		}
		if (instance_exists(SwordThrow)) {
			if (point_distance(self.x, self.y, SwordThrow.x, SwordThrow.y) < 40) {
				snd_play(sndFinalbossGroundStart);
				self.dash = 10;
				self.dashdir = point_direction(SwordThrow.x, SwordThrow.y, self.x, self.y);
			}
		}
	}
	if (self.dash > 0) {
		self.dash -= 1;
		self.x += lengthdir_x(4, self.dashdir);
		self.y += lengthdir_y(4, self.dashdir);
		self.x += lengthdir_x(1, point_direction(self.x, self.y, Boss.x, Boss.y));
		self.y += lengthdir_y(1, point_direction(self.x, self.y, Boss.x, Boss.y));
	}
}

}  // namespace minit
