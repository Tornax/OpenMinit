#include "minit/game.h"
#include "objects/CreditsSword.h"

namespace minit {

void gml_Object_CreditsSword_Alarm_0(objects::CreditsSword& self) {
	snd_play(sndBoxSplash);
	self.vspeed = 0;
	self.sprite_index = sprSplash2;
	self.image_speed = 0.2;
}

void gml_Object_CreditsSword_Alarm_1(objects::CreditsSword& self) {
	self.vspeed = 1.5;
	self.alarm[0] = 24;
}

void gml_Object_CreditsSword_Create_0(objects::CreditsSword& self) {
	self.active = 0;
}

void gml_Object_CreditsSword_Other_7(objects::CreditsSword& self) {
	if (self.sprite_index == sprSplash2) {
		instance_destroy();
	}
}

void gml_Object_CreditsSword_PreCreate_0(objects::CreditsSword& self) {
	event_inherited();
}

void gml_Object_CreditsSword_Step_0(objects::CreditsSword& self) {
	if (self.y < __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) && self.active == 0) {
		self.alarm[1] = 180;
		self.active = 1;
	}
	if (__view_get(VIEW_Y, 0) > self.y) {
		instance_destroy();
	}
}

}  // namespace minit
