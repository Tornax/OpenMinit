#include "minit/game.h"
#include "objects/Mosquito.h"

namespace minit {

void gml_Object_Mosquito_Alarm_0(objects::Mosquito& self) {
	self.alarm[0] = 30 + random(20);
	motion_add(random(360), 0.3);
	self.speed = 0.2;
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) < 64) {
			motion_add(point_direction(self.x, self.y, Player.x, Player.y), 0.1);
		}
	}
	if (point_distance(self.x, self.y, self.xstart, self.ystart) > 32) {
		motion_add(point_direction(self.x, self.y, self.xstart, self.ystart), 0.25);
	}
	self.speed = 0.2;
}

void gml_Object_Mosquito_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Mosquito& self) {
	self.ang = random(360);
	self.dash = 4;
}

void gml_Object_Mosquito_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Mosquito& self) {
	self.ang = random(360);
	self.dash = 4;
}

void gml_Object_Mosquito_Create_0(objects::Mosquito& self) {
	self.alarm[0] = 30 + random(20);
	self.speed = 0.2;
	self.direction = random(360);
	self.sfx = sndMosquitoLoop;
	audio_sound_gain(self.sfx, 0, 0);
	audio_play_sound(self.sfx, 0, true);
	self.ang = 0;
	self.dash = 0;
}

void gml_Object_Mosquito_Other_5(objects::Mosquito& self) {
	audio_stop_sound(self.sfx);
}

void gml_Object_Mosquito_PreCreate_0(objects::Mosquito& self) {
	event_inherited();
}

void gml_Object_Mosquito_Step_0(objects::Mosquito& self) {
	if (instance_exists(Player)) {
		audio_sound_gain(self.sfx, max(0, 1 - point_distance(self.x, self.y, Player.x, Player.y) / 24), 0);
	} else {
		audio_sound_gain(self.sfx, 0, 1);
	}
	if (self.dash > 0) {
		self.dash -= 1;
		self.x += lengthdir_x(6, self.ang);
		self.y += lengthdir_y(6, self.ang);
		self.direction = self.ang;
	}
}

}  // namespace minit
