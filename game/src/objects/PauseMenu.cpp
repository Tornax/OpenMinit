#include "minit/game.h"
#include "objects/PauseMenu.h"
#include "objects/Sparkle.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_PauseMenu_Create_0(objects::PauseMenu& self) {
	scrPauseMenu();
	self.hudx = 0;
	self.option = 0;
	self.mode = PAUSE_MENU;
	self.widescreen = 40;
	self.exitToMenu = 0;
	self.wantRestart = 0;
	snd_play(sndPause);
	scrItems();
	self.select = 0;
	var dir = 0;
	for (int count = repeats(3); count > 0; count--) {
		self.addx[dir] = 0;
		dir += 1;
	}
	dir = 0;
	var diy = 0;
	for (int count = repeats(self.maxitem + 1); count > 0; count--) {
		if (UberCont.item_got[dir] == 1 && dir != 0 && !(UberCont.plus == 1 && dir == 1)) {
			self.addy[diy] = 0;
			self.myitem[diy] = dir;
			diy += 1;
		}
		dir += 1;
	}
	self.maxselect = diy;
}

void gml_Object_PauseMenu_Draw_0(objects::PauseMenu& self) {
	draw_sprite(self.sprite_index, -1, 0, 0);
	draw_set_color(c_black);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + self.widescreen, false);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - self.widescreen, false);
	if (self.mode == PAUSE_MENU) {
		scrDrawPause();
	}
	if (self.mode == PAUSE_INVENTORY) {
		scrDrawInventory();
	}
}

void gml_Object_PauseMenu_PreCreate_0(objects::PauseMenu& self) {
	event_inherited();
}

void gml_Object_PauseMenu_Step_0(objects::PauseMenu& self) {
	if (!self.wantRestart) {
		if (self.exitToMenu == 0) {
			if (self.mode == PAUSE_INVENTORY) {
				if (key_press(UberCont.key_east)) {
					snd_play(sndMenuChange);
					for (auto& self : with<objects::Sparkle>()) {
						self.x -= 32;
					}
					if (self.select < self.maxselect - 1) {
						self.select += 1;
					} else {
						self.select = 0;
					}
				}
				if (key_press(UberCont.key_west)) {
					snd_play(sndMenuChange);
					for (auto& self : with<objects::Sparkle>()) {
						self.x += 32;
					}
					if (self.select > 0) {
						self.select -= 1;
					} else {
						self.select = self.maxselect - 1;
					}
				}
				if (key_release(UberCont.key_attk) || key_release(UberCont.key_dead)) {
					snd_play(sndMenuBack);
					self.mode = PAUSE_MENU;
				}
			} else if (self.mode == PAUSE_MENU) {
				if (key_press(UberCont.key_sout)) {
					snd_play(sndMenuChange);
					if (self.option < self.maxoption) {
						self.option += 1;
					}
				}
				if (key_press(UberCont.key_nort)) {
					snd_play(sndMenuChange);
					if (self.option > 0) {
						self.option -= 1;
					}
				}
				if (key_release(UberCont.key_attk)) {
					snd_play(sndMenuSelect);
					if (self.option == 0) {
						snd_play(sndUnpause);
						UberCont.paused = 0;
						instance_destroy();
						instance_activate_all();
						scrMusicContinueFade(400);
					}
					if (self.option == 1) {
						self.mode = PAUSE_INVENTORY;
					}
					if (self.option == 2) {
						for (auto& self : with<objects::UberCont>()) {
							scrSave(string(self.savename));
						}
						self.exitToMenu = 1;
					}
				}
			}
		} else {
			self.wantRestart = 1;
		}
	}
	if (self.wantRestart && !UberCont.savingInProgress) {
		UberCont.paused = 0;
		instance_destroy();
		instance_activate_all();
		game_restart();
	}
}

}  // namespace minit
