#include "minit/game.h"
#include "objects/ModeGot.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_ModeGot_Alarm_0(objects::ModeGot& self) {
	self.ready = 1;
	if (self.unlock == 0) {
		UberCont.vict_unlock_second = 1;
	}
	if (self.unlock == 1) {
		UberCont.vict_unlock_mary = 1;
	}
}

void gml_Object_ModeGot_Alarm_1(objects::ModeGot& self) {
	snd_play(sndNewHomeAgain);
	if (self.unlock == 0) {
		self.sprite_index = sprItemSecondRun;
	} else {
		self.sprite_index = sprItemMarysMode;
	}
	self.visible = true;
}

void gml_Object_ModeGot_Create_0(objects::ModeGot& self) {
	self.alarm[0] = 121;
	scrMusicPause();
	self.ang = random(360);
	self.wide = 72;
	self.intro = 0;
	self.widescreen = 0;
	self.alarm[1] = 1;
	self.ready = 0;
	self.blink = 1;
}

void gml_Object_ModeGot_Destroy_0(objects::ModeGot& self) {
	for (auto& self : with<objects::UberCont>()) {
		scrSave(string(self.savename));
	}
}

void gml_Object_ModeGot_Draw_0(objects::ModeGot& self) {
	draw_set_color(c_black);
	draw_rectangle(0, 0, room_width, room_height, false);
	draw_set_color(c_white);
	if (self.intro > 640) {
		if (self.ready == 0) {
			self.ang += 20 * (self.alarm[0] / 120);
		}
		if (self.wide > 1) {
			for (int count = repeats(4); count > 0; count--) {
				self.ang += 90;
				draw_triangle(self.x + 8, self.y + 8, self.x + 8 + lengthdir_x(700, self.ang + self.wide), self.y + 8 + lengthdir_y(700, self.ang + self.wide), self.x + 8 + lengthdir_x(700, self.ang - self.wide), self.y + 8 + lengthdir_y(700, self.ang - self.wide), 0);
			}
		}
	} else {
		self.intro += 64;
		draw_sprite_ext(sprWhite10, 0, self.x + 8, self.y + 8, self.intro / 10, self.intro / 10, 45, c_white, 1);
	}
	if (self.ready == 0) {
		if (self.wide > 0) {
			self.wide -= 0.6;
		} else {
			self.wide = 0;
		}
	}
	draw_set_color(c_black);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + self.widescreen, false);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - self.widescreen, false);
	if (sin(self.blink) >= 0 && !(self.ready == 1 && UberCont.plus == 1 && self.unlock == 1)) {
		draw_sprite_scaled(self.sprite_index, -1, self.x, self.y);
	}
	if (self.widescreen == 40) {
		draw_set_color(c_white);
		draw_set_halign(fa_center);
		draw_set_valign(fa_top);
		if (self.unlock == 0) {
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32, scrLine(196));
		} else {
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32, scrLine(197));
		}
	}
	if (self.widescreen < 40) {
		self.widescreen += 4;
	}
	if (self.ready == 1) {
		self.blink += 0.3;
		draw_set_halign(fa_center);
		self.myx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2;
		self.myy = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0);
		draw_tutorial(self.myx, self.myy - 17, scrLine(151), sprButtons, PROMPT_USE);
	}
}

void gml_Object_ModeGot_PreCreate_0(objects::ModeGot& self) {
	event_inherited();
}

void gml_Object_ModeGot_Step_2(objects::ModeGot& self) {
	if (self.ready == 1 && key_release(UberCont.key_attk)) {
		scrBlackFade();
		instance_destroy();
		GameCont.shake += 4;
		scrMusicContinueFade(1000);
		snd_play(sndConfirmItem);
	}
}

}  // namespace minit
