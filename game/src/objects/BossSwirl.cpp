#include "minit/game.h"
#include "objects/BossBigSword.h"
#include "objects/BossSwirl.h"

namespace minit {

void gml_Object_BossSwirl_Alarm_0(objects::BossSwirl& self) {
	self.alarm[0] = 3;
	self.angle += 18;
	snd_play(sndFinalboss_sword_shoot_l1);
	if (instance_exists(self.creator)) {
		for (auto& self : with<objects::BossBigSword>(instance_create(self.x, self.y, BossBigSword))) {
			self.creator = at(other.creator).id;
			motion_add(other.angle, 2);
			self.speed = -self.speed;
			self.image_angle = self.direction;
		}
	}
	self.ammo -= 1;
	if (self.ammo == 0) {
		sleep(50);
		instance_destroy();
	}
}

void gml_Object_BossSwirl_Create_0(objects::BossSwirl& self) {
	self.alarm[0] = 60;
	self.ammo = 20;
	self.angle = random(360);
	snd_play(sndFinalbossSignal3);
}

void gml_Object_BossSwirl_PreCreate_0(objects::BossSwirl& self) {
	event_inherited();
}

void gml_Object_BossSwirl_Step_0(objects::BossSwirl& self) {
	if (instance_exists(self.creator)) {
		self.x = at(self.creator).x;
		self.y = at(self.creator).y;
	}
}

}  // namespace minit
