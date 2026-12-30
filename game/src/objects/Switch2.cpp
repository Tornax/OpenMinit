#include "minit/game.h"
#include "objects/Switch2.h"

namespace minit {

void gml_Object_Switch2_Alarm_0(objects::Switch2& self) {
	self.can_switch = 1;
}

void gml_Object_Switch2_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Switch2& self) {
	if (self.can_switch == 1 && UberCont.quest_island2 == 0) {
		snd_play(sndIslandScrew);
		self.alarm[0] = 30;
		self.switched = -self.switched;
		self.can_switch = 0;
	}
}

void gml_Object_Switch2_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Switch2& self) {
	if (self.can_switch == 1 && UberCont.quest_island2 == 0) {
		snd_play(sndIslandScrew);
		self.alarm[0] = 30;
		self.switched = -self.switched;
		self.can_switch = 0;
	}
}

void gml_Object_Switch2_Create_0(objects::Switch2& self) {
	self.image_speed = 0;
	self.switched = -1;
	self.can_switch = 1;
	if (UberCont.quest_island2 == 1) {
		self.switched = 1;
	}
	self.image_index = 3;
}

void gml_Object_Switch2_Other_7(objects::Switch2& self) {
	self.image_speed = 0;
	self.image_index = 3;
}

void gml_Object_Switch2_PreCreate_0(objects::Switch2& self) {
	event_inherited();
}

void gml_Object_Switch2_Step_0(objects::Switch2& self) {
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
