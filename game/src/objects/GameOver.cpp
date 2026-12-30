#include "minit/game.h"
#include "objects/GameOver.h"
#include "objects/PlayerDead.h"

namespace minit {

void gml_Object_GameOver_Alarm_0(objects::GameOver& self) {
	scrRestart();
}

void gml_Object_GameOver_Alarm_1(objects::GameOver& self) {
	self.drawplayer = 1;
}

void gml_Object_GameOver_Create_0(objects::GameOver& self) {
	self.demotimer = 0;
	self.addy = 80;
	self.alarm[1] = 200;
	self.drawplayer = 0;
}

void gml_Object_GameOver_Draw_0(objects::GameOver& self) {
	// Declared in the original but never used, name lost
	var unused;
	var fntOffset = getFontBuffer() - 2;
	if (self.drawplayer == 1) {
		for (auto& self : with<objects::PlayerDead>()) {
			draw_self();
		}
	}
	if (GameCont.timestop == 0) {
		draw_set_halign(fa_center);
		if (GameCont.time == 0) {
			self.txt1 = scrLine(153);
		} else {
			self.txt1 = scrLine(154);
		}
		self.txt2 = scrLine(155);
		self.myx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2;
		self.myy = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0);
		if (self.addy == 0) {
			draw_tutorial(self.myx, self.myy - 17, string(self.txt2), sprButtons, PROMPT_USE);
		}
		if (instance_exists(E3DemoCont)) {
			draw_set_font(fntM);
			draw_text_outline_scaled(self.myx, __view_get(VIEW_Y, 0) + 34, scrLine(694));
			draw_text_outline_scaled(self.myx, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 100, "@KITTYCALIS#@JWAAAAP#@JUKIOKALLIO#@ZERSTOERER");
			draw_set_font(UberCont.font);
			draw_sprite(sprLogo, 0, room_width / 2, room_height / 2 - 30);
		} else {
			draw_text_outline_scaled(self.myx, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32 + self.addy + fntOffset, string(self.txt1));
		}
		if (self.addy > 0) {
			self.addy -= 4;
		}
	}
}

void gml_Object_GameOver_PreCreate_0(objects::GameOver& self) {
	event_inherited();
}

void gml_Object_GameOver_Step_0(objects::GameOver& self) {
	if (key_release(UberCont.key_attk)) {
		self.alarm[0] = 1;
	}
	if (UberCont.demo == 1) {
		self.demotimer += 1;
	}
	if (self.demotimer > 3600 && UberCont.wantreset == 1) {
		game_restart();
	}
}

}  // namespace minit
