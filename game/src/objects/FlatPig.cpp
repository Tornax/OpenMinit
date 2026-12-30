#include "minit/game.h"
#include "objects/FlatPig.h"

namespace minit {

void gml_Object_FlatPig_Alarm_0(objects::FlatPig& self) {
	instance_destroy();
	instance_create(self.x, self.y, Pig);
}

void gml_Object_FlatPig_Alarm_1(objects::FlatPig& self) {
	self.alarm[1] = 240;
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) > 32) {
			self.shake = 6;
			self.alarm[2] = 2;
		}
	}
}

void gml_Object_FlatPig_Alarm_2(objects::FlatPig& self) {
	if (place_meeting(self.x, self.y, Box)) {
		for (Scope self : with(instance_nearest(self.x, self.y, Box))) {
			if (place_free(self.x, self.y + other.shakeside)) {
				self.y += other.shakeside;
			}
		}
		self.shakeside = -self.shakeside;
	}
	self.shake -= 1;
	if (self.shake > 0) {
		self.alarm[2] = 2;
	}
}

void gml_Object_FlatPig_Create_0(objects::FlatPig& self) {
	self.alarm[0] = 20;
	if (UberCont.quest_hotelnpc[GUEST_PIG] == 1) {
		instance_destroy();
	}
	self.alarm[1] = 120;
	self.shake = 0;
	self.shakeside = 1;
}

void gml_Object_FlatPig_PreCreate_0(objects::FlatPig& self) {
	event_inherited();
}

void gml_Object_FlatPig_Step_0(objects::FlatPig& self) {
	if (place_meeting(self.x, self.y, Box)) {
		self.alarm[0] = 20;
	}
}

}  // namespace minit
