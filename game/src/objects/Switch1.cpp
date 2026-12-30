#include "minit/game.h"
#include "objects/Switch1.h"

namespace minit {

void gml_Object_Switch1_Alarm_0(objects::Switch1& self) {
	self.can_switch = 1;
}

void gml_Object_Switch1_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Switch1& self) {
	if (self.can_switch == 1 && UberCont.quest_island1 == 0) {
		snd_play(sndIslandScrew);
		self.alarm[0] = 30;
		self.switched = -self.switched;
		self.can_switch = 0;
		if (self.num == 0) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 1) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 1) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 5) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 2) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 3) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 3) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 0) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 4) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 2) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 5) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 4) {
					self.switched = -self.switched;
				}
			}
		}
	}
}

void gml_Object_Switch1_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Switch1& self) {
	if (self.can_switch == 1 && UberCont.quest_island1 == 0) {
		snd_play(sndIslandScrew);
		self.alarm[0] = 30;
		self.switched = -self.switched;
		self.can_switch = 0;
		if (self.num == 0) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 1 || self.num == 3) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 1) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 5 || self.num == 2) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 2) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 3 || self.num == 0) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 3) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 0 || self.num == 4) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 4) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 2 || self.num == 5) {
					self.switched = -self.switched;
				}
			}
		}
		if (self.num == 5) {
			for (auto& self : with<objects::Switch1>()) {
				if (self.num == 4 || self.num == 1) {
					self.switched = -self.switched;
				}
			}
		}
	}
}

void gml_Object_Switch1_Create_0(objects::Switch1& self) {
	self.image_speed = 0;
	self.switched = -1;
	self.can_switch = 1;
	if (UberCont.quest_island1 == 1) {
		self.switched = 1;
	}
	self.image_index = 3;
}

void gml_Object_Switch1_Other_7(objects::Switch1& self) {
	self.image_speed = 0;
	self.image_index = 3;
}

void gml_Object_Switch1_PreCreate_0(objects::Switch1& self) {
	event_inherited();
}

void gml_Object_Switch1_Step_0(objects::Switch1& self) {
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
