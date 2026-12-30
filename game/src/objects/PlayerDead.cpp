#include "minit/game.h"
#include "objects/PlayerDead.h"

namespace minit {

void gml_Object_PlayerDead_Alarm_0(objects::PlayerDead& self) {
	instance_create(0, 0, GameOver);
}

void gml_Object_PlayerDead_Collision_06536da9_0371_4989_83cd_54de859bac42(objects::PlayerDead& self) {
	self.speed = 0;
}

void gml_Object_PlayerDead_Collision_61fb5c29_d96b_48f8_aefe_5b9d4708c4ff(objects::PlayerDead& self) {
	self.speed = 0;
}

void gml_Object_PlayerDead_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::PlayerDead& self) {
	move_bounce_solid(1);
}

void gml_Object_PlayerDead_Create_0(objects::PlayerDead& self) {
	self.image_speed = 0.1;
	if (key_hold(UberCont.key_dead)) {
		self.alarm[0] = 1;
	} else {
		self.alarm[0] = 120;
	}
	if (instance_exists(Credits)) {
		instance_destroy();
	}
}

void gml_Object_PlayerDead_Other_7(objects::PlayerDead& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
}

void gml_Object_PlayerDead_PreCreate_0(objects::PlayerDead& self) {
	event_inherited();
}

void gml_Object_PlayerDead_Step_0(objects::PlayerDead& self) {
	if (place_meeting(self.x, self.y, Ladder)) {
		self.y += 4;
	}
	if (place_meeting(self.x, self.y, waterparent)) {
		if (self.sprite_index != self.spr_deadswim) {
			instance_create(self.x, self.y, Splash);
		}
		self.sprite_index = self.spr_deadswim;
	} else {
		self.sprite_index = self.spr_dead;
	}
	if (place_meeting(self.x, self.y, BeltU) && place_free(self.x, self.y - 0.5)) {
		self.y -= 0.5;
	}
	if (place_meeting(self.x, self.y, BeltD) && place_free(self.x, self.y + 0.5)) {
		self.y += 0.5;
	}
	if (place_meeting(self.x, self.y, BeltL) && place_free(self.x - 0.5, self.y)) {
		self.x -= 0.5;
	}
	if (place_meeting(self.x, self.y, BeltR) && place_free(self.x + 0.5, self.y)) {
		self.x += 0.5;
	}
}

}  // namespace minit
