#include "minit/game.h"
#include "objects/HiltPart.h"

namespace minit {

void gml_Object_HiltPart_Alarm_0(objects::HiltPart& self) {
	self.xspeed = 0;
	self.yspeed = 0;
	if (place_meeting(self.x, self.y, BeltU)) {
		self.yspeed = -0.5;
	}
	if (place_meeting(self.x, self.y, BeltD)) {
		self.yspeed = 0.5;
	}
	if (place_meeting(self.x, self.y, BeltL) || place_meeting(self.x, self.y, HiltL)) {
		self.xspeed = -0.5;
	}
	if (place_meeting(self.x, self.y, BeltR)) {
		self.xspeed = 0.5;
	}
	self.alarm[0] = 32;
}

void gml_Object_HiltPart_Create_0(objects::HiltPart& self) {
	self.image_speed = 0;
	self.alarm[0] = 1;
	self.xspeed = 0;
	self.yspeed = 0;
}

void gml_Object_HiltPart_PreCreate_0(objects::HiltPart& self) {
	event_inherited();
}

void gml_Object_HiltPart_Step_0(objects::HiltPart& self) {
	if (!place_meeting(self.x, self.y, belt) && !place_meeting(self.x, self.y, DeadBelt)) {
		instance_destroy();
	}
	if (place_meeting(self.x, self.y, waterparent)) {
		self.sprite_index = sprSwordBladeSubmerged;
		if (self.image_index < 2) {
			self.image_index += 0.05;
		}
	} else if (self.sprite_index == sprSwordBladeSubmerged && self.image_index > 0) {
		self.image_index = 0;
	}
	if (place_free(self.x + self.xspeed, self.y)) {
		self.x += self.xspeed;
	}
	if (place_free(self.x, self.y + self.yspeed)) {
		self.y += self.yspeed;
	}
}

}  // namespace minit
