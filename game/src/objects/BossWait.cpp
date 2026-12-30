#include "minit/game.h"
#include "objects/BossWait.h"
#include "objects/CEO.h"
#include "objects/MachineExploBase.h"
#include "objects/MineLight.h"
#include "objects/Thorsten5.h"

namespace minit {

void gml_Object_BossWait_Create_0(objects::BossWait& self) {
	self.spr_dead = mskFinalMachine;
	event_inherited();
	self.spr_hurt = mskFinalMachine;
	self.snd_die = choose(sndExplosion1, sndExplosion2);
	self.my_health = 200;
	if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
		self.my_health = 6;
	} else {
		instance_destroy();
	}
	self.image_speed = 0.2;
	self.stage = 0;
}

void gml_Object_BossWait_Destroy_0(objects::BossWait& self) {
	if (self.my_health <= 0) {
		event_inherited();
		instance_create(CEOFinalHit.x, CEOFinalHit.y, BossIntro);
	}
}

void gml_Object_BossWait_PreCreate_0(objects::BossWait& self) {
	event_inherited();
}

void gml_Object_BossWait_Step_0(objects::BossWait& self) {
	self.depth = -6;
	if (self.my_health <= 4 && self.stage == 0) {
		self.image_speed = 0.25;
		for (Scope self : with(instance_nearest(room_width / 2, room_height, MachineExploBase))) {
			instance_create(self.x + 8, self.y + 8, BossExplosion);
		}
		for (auto& self : with<objects::MachineExploBase>()) {
			for (int count = repeats(2); count > 0; count--) {
				instance_create(self.x + 8, self.y + 8, RotatedSword);
			}
		}
		for (auto& self : with<objects::MineLight>()) {
			self.my_health = 0;
			instance_destroy();
		}
		self.stage = 1;
		for (auto& self : with<objects::Thorsten5>()) {
			instance_destroy();
		}
		for (auto& self : with<objects::CEO>()) {
			self.range = 480;
		}
	}
	if (self.my_health <= 2 && instance_exists(CEO) && self.stage == 1) {
		self.image_speed = 0.3;
		for (auto& self : with<objects::MachineExploBase>()) {
			for (int count = repeats(8); count > 0; count--) {
				instance_create(self.x + 8, self.y + 8, RotatedSword);
			}
			instance_create(self.x + 8, self.y + 8, BossExplosion);
		}
		self.stage = 2;
		for (auto& self : with<objects::CEO>()) {
			instance_create(self.x, self.y, CEOFinalHit);
			instance_destroy();
		}
	}
	if (self.stage == 2) {
		for (auto& self : with<objects::MachineExploBase>()) {
			if (random(20) < 1) {
				instance_create(self.x + 8, self.y + 8, ExploSmoke);
			}
		}
	}
}

}  // namespace minit
