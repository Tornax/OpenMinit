#include "minit/game.h"
#include "objects/Submarine.h"

namespace minit {

void gml_Object_Submarine_Create_0(objects::Submarine& self) {
	self.per_right = 1;
	self.per_anim = 0;
	self.water = 0;
	if (instance_exists(Player)) {
		if (Player.x > self.x) {
			self.x = room_width - 32;
			self.per_right = -1;
			self.per_anim = 4;
		}
	}
	self.prop_anim = 0;
	self.prop_speed = 0;
	self.lastx = self.x;
	audio_sound_gain(sndSubmarineLoop, 0, 0);
	self.snd = audio_play_sound(sndSubmarineLoop, 2, true);
}

void gml_Object_Submarine_Draw_0(objects::Submarine& self) {
	draw_sprite(sprSubWater, -1, self.x, self.y + round((100 - self.water) / 6));
	draw_sprite(self.sprite_index, -1, self.x, self.y);
	draw_sprite(sprSubPeriscope, self.per_anim, self.x + 8, self.y - 23);
	draw_sprite(sprSubPropellor, self.prop_anim, self.x - 24, self.y);
}

void gml_Object_Submarine_Other_5(objects::Submarine& self) {
	audio_stop_sound(self.snd);
}

void gml_Object_Submarine_PreCreate_0(objects::Submarine& self) {
	event_inherited();
}

void gml_Object_Submarine_Step_0(objects::Submarine& self) {
	self.lastx = self.xprevious;
	if (instance_exists(Player)) {
		if (Player.x > 32 && Player.x < room_width - 32) {
			Player.y = self.y;
			Player.anm = 0;
			Player.run = 0;
			Player.running = 0;
			self.x = Player.x;
		}
	}
	if (self.per_right == 1) {
		if (self.per_anim > 0) {
			self.per_anim -= 0.1;
		}
	} else if (self.per_anim < 4) {
		self.per_anim += 0.1;
	}
	if (self.x != self.lastx) {
		if (self.x < self.lastx) {
			self.per_right = -1;
		} else {
			self.per_right = 1;
		}
		if (self.prop_speed < 0.4) {
			self.prop_speed += 0.02;
		}
	} else if (self.prop_speed > 0.1) {
		self.prop_speed -= 0.01;
	} else if (self.prop_speed > 0) {
		self.prop_speed -= 0.001;
	}
	self.prop_anim += self.prop_speed;
	audio_sound_gain(sndSubmarineLoop, self.prop_speed, 0);
}

}  // namespace minit
