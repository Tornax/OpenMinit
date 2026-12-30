#include "minit/game.h"
#include "objects/BossBurst.h"
#include "objects/OasisBossSword.h"

namespace minit {

void gml_Object_BossBurst_Alarm_0(objects::BossBurst& self) {
	if (instance_exists(self.creator)) {
		snd_play(choose(sndFinalboss_sword_shoot_l1, sndFinalboss_sword_shoot_l2, sndFinalboss_sword_shoot_l3));
		for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
			self.creator = at(other.creator).id;
			motion_add(other.angle, 1.5);
			self.image_angle = self.direction;
		}
		if (instance_number(BossPart1) < 3) {
			for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
				self.creator = at(other.creator).id;
				motion_add(other.angle - 20, 1.5);
				self.image_angle = self.direction;
			}
			for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
				self.creator = at(other.creator).id;
				motion_add(other.angle + 20, 1.5);
				self.image_angle = self.direction;
			}
		}
		if (instance_number(BossPart1) < 2) {
			for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
				self.creator = at(other.creator).id;
				motion_add(other.angle - 40, 1.5);
				self.image_angle = self.direction;
			}
			for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
				self.creator = at(other.creator).id;
				motion_add(other.angle + 40, 1.5);
				self.image_angle = self.direction;
			}
		}
	}
	instance_destroy();
}

void gml_Object_BossBurst_Alarm_1(objects::BossBurst& self) {
	if (instance_exists(Player)) {
		self.angle = point_direction(self.x, self.y, Player.x, Player.y);
	} else {
		self.angle = random(360);
	}
}

void gml_Object_BossBurst_Create_0(objects::BossBurst& self) {
	self.alarm[0] = 60;
	self.alarm[1] = 30;
	self.image_speed = 0.1;
}

void gml_Object_BossBurst_PreCreate_0(objects::BossBurst& self) {
	event_inherited();
}

void gml_Object_BossBurst_Step_0(objects::BossBurst& self) {
	if (instance_exists(self.creator)) {
		self.x = at(self.creator).x;
		self.y = at(self.creator).y;
	} else {
		instance_destroy();
	}
}

}  // namespace minit
