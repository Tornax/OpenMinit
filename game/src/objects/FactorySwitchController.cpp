#include "minit/game.h"
#include "objects/DeadBelt.h"
#include "objects/FactorySwitch.h"
#include "objects/FactorySwitchController.h"
#include "objects/belt.h"

namespace minit {

void gml_Object_FactorySwitchController_Create_0(objects::FactorySwitchController& self) {
	self.fixed = 0;
}

void gml_Object_FactorySwitchController_Destroy_0(objects::FactorySwitchController& self) {
	for (auto& self : with<objects::FactorySwitch>()) {
		self.alarm[0] = -1;
		self.sprite_index = sprPistonUp;
		self.image_speed = 0;
		self.image_index = 3;
	}
}

void gml_Object_FactorySwitchController_PreCreate_0(objects::FactorySwitchController& self) {
	event_inherited();
}

void gml_Object_FactorySwitchController_Step_0(objects::FactorySwitchController& self) {
	self.fixed = 1;
	for (auto& self : with<objects::FactorySwitch>()) {
		if (self.sprite_index == sprPistonDown) {
			other.fixed = 0;
		}
	}
	if (self.fixed == 1 || UberCont.quest_convright == 1) {
		for (auto& self : with<objects::FactorySwitch>()) {
			self.alarm[0] = -1;
		}
		instance_destroy();
		if (UberCont.quest_convright == 0) {
			snd_play(sndIslandScrewWin);
			snd_play(sndBeltStop);
			sleep(60);
			GameCont.shake += 5;
		}
		UberCont.quest_convright = 1;
		for (auto& self : with<objects::belt>()) {
			instance_destroy();
			if (self.visible == true) {
				for (auto& self : with<objects::DeadBelt>(instance_create(self.x, self.y, DeadBelt))) {
					self.image_index = other.image_index;
					self.sprite_index = other.sprite_index;
				}
			}
		}
	}
}

}  // namespace minit
