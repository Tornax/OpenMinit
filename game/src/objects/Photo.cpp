#include "minit/game.h"
#include "objects/Photo.h"

namespace minit {

void gml_Object_Photo_Alarm_0(objects::Photo& self) {
	instance_destroy();
	snd_play(sndCameraStartEnd);
	audio_stop_sound(sndCameraLoop);
}

void gml_Object_Photo_Alarm_1(objects::Photo& self) {
	instance_create(self.x - 80 + 1, self.y - 60 + 1, oCamera);
}

void gml_Object_Photo_Create_0(objects::Photo& self) {
	if (self.x < 85) {
		self.x = 85;
	}
	if (self.y < 65) {
		self.y = 65;
	}
	if (self.x > room_width - 85) {
		self.x = room_width - 85;
	}
	if (self.y > room_height - 65) {
		self.y = room_height - 65;
	}
	self.aiming = 1;
	self.image_speed = 0;
	if (instance_exists(Player)) {
		Player.photod = 1;
	}
}

void gml_Object_Photo_Draw_0(objects::Photo& self) {
	if (self.alarm[0] == 120) {
		draw_set_color(c_white);
		draw_rectangle(0, 0, 320, 240, false);
	} else {
		draw_self();
	}
}

void gml_Object_Photo_Other_5(objects::Photo& self) {
	instance_destroy();
	snd_play(sndCameraStartEnd);
	audio_stop_sound(sndCameraLoop);
}

void gml_Object_Photo_PreCreate_0(objects::Photo& self) {
	event_inherited();
}

void gml_Object_Photo_Step_0(objects::Photo& self) {
	if (self.aiming == 1) {
		if (key_hold(UberCont.key_west)) {
			self.x -= 2;
		}
		if (key_hold(UberCont.key_east)) {
			self.x += 2;
		}
		if (key_hold(UberCont.key_nort)) {
			self.y -= 2;
		}
		if (key_hold(UberCont.key_sout)) {
			self.y += 2;
		}
		if (key_release(UberCont.key_attk)) {
			snd_play(sndCameraStartEnd);
			audio_play_sound(sndCameraLoop, 3, true);
			self.image_speed = 0.2;
			self.alarm[0] = 120;
			self.alarm[1] = 2;
			self.aiming = 0;
		}
		if (self.x < 85) {
			self.x = 85;
		}
		if (self.y < 65) {
			self.y = 65;
		}
		if (self.x > room_width - 85) {
			self.x = room_width - 85;
		}
		if (self.y > room_height - 65) {
			self.y = room_height - 65;
		}
	}
}

}  // namespace minit
