#include "minit/game.h"
#include "objects/BossCircle.h"
#include "objects/OasisBossSword.h"

namespace minit {

void gml_Object_BossCircle_Alarm_0(objects::BossCircle& self) {
	self.alarm[0] = 10;
	self.ang = 8;
	self.angle = 0;
	self.spd = 1.5;
	if (instance_exists(self.creator)) {
		snd_play(choose(sndFinalboss_sword_shoot_m1, sndFinalboss_sword_shoot_m2, sndFinalboss_sword_shoot_m3));
		for (int count = repeats(self.ang); count > 0; count--) {
			for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
				self.creator = at(other.creator).id;
				motion_add(other.angle + other.offset, other.spd);
				self.image_angle = self.direction;
				other.angle += 360 / other.ang;
			}
		}
	}
	self.ammo -= 1;
	if (self.ammo == 0) {
		if (instance_exists(self.creator)) {
			for (Scope self : with(self.creator)) {
				self.sprite_index = sprBossPart2Dizzy;
			}
		}
		instance_destroy();
	}
}

void gml_Object_BossCircle_Create_0(objects::BossCircle& self) {
	self.alarm[0] = 70;
	self.ammo = 8;
	self.offset = random(360);
	for (Scope self : with(instance_nearest(self.x, self.y, BossPart2))) {
		self.sprite_index = sprBossPart2Attack;
		self.alarm[0] = 270;
	}
	self.image_speed = 0.1;
}

void gml_Object_BossCircle_PreCreate_0(objects::BossCircle& self) {
	event_inherited();
}

void gml_Object_BossCircle_Step_0(objects::BossCircle& self) {
	if (instance_exists(self.creator)) {
		self.x = at(self.creator).x;
		self.y = at(self.creator).y;
	}
}

}  // namespace minit
