#include "minit/game.h"
#include "objects/Boss.h"
#include "objects/BossPart1.h"
#include "objects/Corpse.h"
#include "objects/CorpseFX.h"
#include "objects/Part1Stab.h"

namespace minit {

void gml_Object_BossPart1_Alarm_0(objects::BossPart1& self) {
	self.image_speed = 0.1;
	self.sprite_index = sprBossPart1Stab;
	if (instance_exists(Player)) {
		self.targetx = Player.x;
		self.targety = Player.y;
	}
	self.alarm[2] = 60;
}

void gml_Object_BossPart1_Alarm_1(objects::BossPart1& self) {
	self.image_speed = 0.1;
}

void gml_Object_BossPart1_Alarm_2(objects::BossPart1& self) {
	for (auto& self : with<objects::Part1Stab>(instance_create(self.targetx, self.targety, Part1Stab))) {
		self.creator = other.id;
	}
}

void gml_Object_BossPart1_Alarm_3(objects::BossPart1& self) {
	self.speed = 0;
}

void gml_Object_BossPart1_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossPart1& self) {
	for (Scope self : with(other.id)) {
		motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
	}
}

void gml_Object_BossPart1_Create_0(objects::BossPart1& self) {
	self.right = 1;
	self.image_speed = 0.05;
	self.spr_hurt = sprBossPart1Hurt;
	self.spr_dead = sprBossPart1Hurt;
	self.my_health = 1;
	event_inherited();
	self.snd = -1;
	self.sndname = "sndFinalbossSword";
	self.targetx = self.x;
	self.targety = self.y;
	var ang = point_direction(Boss.x, Boss.y, self.x, self.y);
	self.x += lengthdir_x(160, ang);
	self.y += lengthdir_y(160, ang);
	self.direction = ang + 180;
	self.speed = 8;
	self.alarm[3] = 20;
}

void gml_Object_BossPart1_Destroy_0(objects::BossPart1& self) {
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
		snd_play(sndFinalbossSwordDie1);
	}
}

void gml_Object_BossPart1_Other_7(objects::BossPart1& self) {
	if (self.sprite_index == sprBossPart1Stab) {
		self.sprite_index = sprBossPart1Back;
		self.image_speed = 0;
	}
	self.alarm[1] = 200;
	if (self.sprite_index == sprBossPart1Back) {
		self.sprite_index = sprBossPart1;
		self.image_speed = 0.05;
	}
}

void gml_Object_BossPart1_PreCreate_0(objects::BossPart1& self) {
	event_inherited();
}

}  // namespace minit
