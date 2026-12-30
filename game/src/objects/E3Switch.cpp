#include "minit/game.h"
#include "objects/E3Flame.h"
#include "objects/E3Switch.h"
#include "objects/e3gen.h"

namespace minit {

void gml_Object_E3Switch_Alarm_0(objects::E3Switch& self) {
	if (instance_exists(E3Flame)) {
		self.image_index = 0;
		instance_create(self.x + 8, self.y + 8, Spark);
		for (auto& self : with<objects::E3Flame>()) {
			instance_create(self.x, self.y, Smoke);
			for (int count = repeats(2); count > 0; count--) {
				var roll = random(32);
				for (auto& self : with<objects::E3Flame>(instance_create(self.x + random(32) - 16, self.y + roll - 16, E3Flame))) {
					self.y -= 1;
				}
			}
		}
		sleep(50);
		for (auto& self : with<objects::e3gen>()) {
			instance_create(self.x, self.y, Spark);
		}
		GameCont.shake += 5;
	} else {
		sleep(50);
		GameCont.shake += 5;
		UberCont.quest_e3 = 1;
		for (auto& self : with<objects::e3gen>()) {
			self.alarm[0] = 1;
		}
	}
}

void gml_Object_E3Switch_Alarm_1(objects::E3Switch& self) {
	self.canpush = 1;
}

void gml_Object_E3Switch_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::E3Switch& self) {
	if (self.canpush == 1 && self.image_index == 0) {
		self.image_index = 1;
		self.alarm[0] = 30;
		instance_create(self.x + 8, self.y + 8, Spark);
		GameCont.shake += 1;
		for (auto& self : with<objects::e3gen>()) {
			instance_create(self.x, self.y, Spark);
		}
		for (auto& self : with<objects::E3Flame>()) {
			if (self.y != self.ystart) {
				instance_create(self.x, self.y, Smoke);
				instance_destroy();
			}
		}
	}
	self.canpush = 0;
	self.alarm[1] = 10;
}

void gml_Object_E3Switch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::E3Switch& self) {
	if (self.canpush == 1 && self.image_index == 0) {
		self.image_index = 1;
		self.alarm[0] = 30;
		instance_create(self.x + 8, self.y + 8, Spark);
		GameCont.shake += 1;
		for (auto& self : with<objects::e3gen>()) {
			instance_create(self.x, self.y, Spark);
		}
		for (auto& self : with<objects::E3Flame>()) {
			if (self.y != self.ystart) {
				instance_create(self.x, self.y, Smoke);
				instance_destroy();
			}
		}
	}
	self.canpush = 0;
	self.alarm[1] = 10;
}

void gml_Object_E3Switch_Create_0(objects::E3Switch& self) {
	self.image_speed = 0;
	self.canpush = 1;
	if (UberCont.quest_e3 == 1) {
		self.image_index = 1;
		for (auto& self : with<objects::E3Flame>()) {
			instance_destroy();
		}
	}
}

void gml_Object_E3Switch_PreCreate_0(objects::E3Switch& self) {
	event_inherited();
}

}  // namespace minit
