#include "minit/game.h"
#include "objects/IslandMachine3.h"
#include "objects/Switch3.h"

namespace minit {

void gml_Object_Switch3_Alarm_0(objects::Switch3& self) {
	self.can_switch = 1;
}

void gml_Object_Switch3_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Switch3& self) {
	if (self.can_switch == 1 && UberCont.quest_island3 == 0 && self.switched == -1) {
		snd_play(sndIslandScrew);
		if (self.num == IslandMachine3.goal[IslandMachine3.num]) {
			self.switched = 1;
			IslandMachine3.num += 1;
		} else {
			for (auto& self : with<objects::IslandMachine3>()) {
				self.num = 0;
			}
			for (auto& self : with<objects::Switch3>()) {
				self.switched = -1;
			}
		}
		self.alarm[0] = 30;
		self.can_switch = 0;
	}
}

void gml_Object_Switch3_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Switch3& self) {
	if (self.can_switch == 1 && UberCont.quest_island3 == 0 && self.switched == -1) {
		snd_play(sndIslandScrew);
		if (self.num == IslandMachine3.goal[IslandMachine3.num]) {
			self.switched = 1;
			IslandMachine3.num += 1;
		} else {
			snd_play(sndIslandScrewFail);
			for (auto& self : with<objects::IslandMachine3>()) {
				self.num = 0;
			}
			for (auto& self : with<objects::Switch3>()) {
				self.switched = -1;
			}
		}
		self.alarm[0] = 30;
		self.can_switch = 0;
	}
}

void gml_Object_Switch3_Create_0(objects::Switch3& self) {
	self.image_speed = 0;
	self.switched = -1;
	self.can_switch = 1;
	if (UberCont.quest_island3 == 1) {
		self.switched = 1;
	}
	self.image_index = 3;
}

void gml_Object_Switch3_Other_7(objects::Switch3& self) {
	self.image_speed = 0;
	self.image_index = 3;
}

void gml_Object_Switch3_PreCreate_0(objects::Switch3& self) {
	event_inherited();
}

void gml_Object_Switch3_Step_0(objects::Switch3& self) {
	if (self.switched == -1) {
		if (self.sprite_index == sprSwitchOn) {
			self.sprite_index = sprSwitchOff;
			self.image_speed = 0.1;
			self.image_index = 0;
		}
	} else if (self.sprite_index == sprSwitchOff) {
		self.sprite_index = sprSwitchOn;
		self.image_speed = 0.1;
		self.image_index = 0;
	}
}

}  // namespace minit
