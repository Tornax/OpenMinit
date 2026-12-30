#include "minit/game.h"
#include "objects/DemoMenu.h"

namespace minit {

void gml_Object_DemoMenu_Create_0(objects::DemoMenu& self) {
	self.x = room_width / 2;
	self.y = room_height / 2;
	self.text = "PAX SOUTH DEMO v1.1";
	self.wave = 0;
	self.controls = 0;
	var dix = 0;
	var diy = 0;
	for (int count = repeats(room_height / 16); count > 0; count--) {
		for (int count = repeats(room_width / 16); count > 0; count--) {
			instance_create(dix, diy, Sea);
			dix += 16;
		}
		dix = 0;
		diy += 16;
	}
	audio_play_sound(ambSeagulls, 1, true);
	audio_play_sound(ambOcean, 1, true);
	audio_sound_gain(ambSeagulls, 0.4, 0);
	audio_sound_gain(ambOcean, 0.4, 0);
	snd_play(sndLogo);
}

void gml_Object_DemoMenu_Draw_0(objects::DemoMenu& self) {
	if (self.controls == 0) {
		draw_set_font(UberCont.font);
		draw_set_color(c_white);
		draw_set_halign(fa_center);
		draw_set_valign(fa_middle);
		draw_sprite_scaled(sprLogo, 0, self.x, self.y - 30);
		if (sin(self.wave) > 0) {
			draw_text_outline_scaled(self.x, self.y + 40, "PRESS   TO START");
			draw_sprite_scaled(sprButtons, 1, self.x - 19, self.y + 32);
		}
		self.wave += 0.05;
		draw_set_valign(fa_bottom);
		draw_set_halign(fa_right);
		draw_text_outline_scaled(__view_get(VIEW_X, 0) + room_width - 2, __view_get(VIEW_Y, 0) + room_height - 2, string(self.text));
		draw_set_halign(fa_center);
		draw_set_valign(fa_top);
	} else {
		draw_set_color(c_black);
		draw_rectangle(0, 0, room_width, room_height, false);
		draw_text_outline_scaled(self.x, __view_get(VIEW_Y, 0) + 40, "NOT AGAIN!##EACH DAY ENDS AFTER JUST A MINUTE#AND YOU HAVE TO LIFT A TERRIBLE CURSE...");
		draw_set_halign(fa_left);
		var dix = __view_get(VIEW_X, 0) + 119;
		var diy = __view_get(VIEW_Y, 0) + 110;
		draw_text_outline_scaled(dix + 18, diy + 4, "MOVE##USE ITEM##RETRY");
		draw_sprite_scaled(sprButtons, 0, dix, diy);
		draw_sprite_scaled(sprButtons, 1, dix, diy + 16);
		draw_sprite_scaled(sprButtons, 2, dix, diy + 32);
		draw_set_halign(fa_center);
		draw_text_outline_scaled(self.x, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 20, "PRESS   TO START");
		draw_sprite_scaled(sprButtons, 1, self.x - 19, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 24);
	}
}

void gml_Object_DemoMenu_PreCreate_0(objects::DemoMenu& self) {
	event_inherited();
}

void gml_Object_DemoMenu_Step_0(objects::DemoMenu& self) {
	if (key_release(UberCont.key_atk)) {
		if (self.controls == 0) {
			self.controls = 1;
			audio_sound_gain(ambSeagulls, 0, 1000);
			audio_sound_gain(ambOcean, 0, 2000);
		} else {
			instance_destroy();
			instance_create(self.x, self.y, GameCont);
			instance_create(self.x, self.y, MusCont);
		}
		snd_play(sndPressStart);
	}
}

}  // namespace minit
