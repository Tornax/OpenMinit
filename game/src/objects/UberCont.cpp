#include "minit/game.h"
#include "objects/PauseMenu.h"
#include "objects/Player.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_UberCont_Alarm_0(objects::UberCont& self) {
	instance_activate_object(Darkness);
}

void gml_Object_UberCont_Create_0(objects::UberCont& self) {
	d3d_set_hidden(0);
	self.textSurface = surface_create(640, 480);
	randomize();
	if (os_type == os_tvos) {
		instance_create(0, 0, SwitchCont);
		show_debug_message("Made a SwitchCont");
	}
	self.public_ = 1;
	self.cheats = 0;
	if (os_type == os_ps4 || os_type == os_xboxone || os_type == os_tvos) {
		self.console = 1;
	} else {
		self.console = 0;
	}
	self.demo = 0;
	self.wantreset = 0;
	self.quittable = 0;
	self.demosign = 5;
	self.demoreset = 0;
	self.suspendCalled = 0;
	self.coinx = -100;
	self.tentx = -100;
	self.shrdx = -100;
	self.wepsnew = 1;
	self.showcoin = 0;
	self.showtent = 0;
	self.showshrd = 0;
	self.usesgamepad = 0;
	self.paused = 0;
	self.font = fntJPTest;
	self.cachedTutText = "Stores the last tutorial text we parsed";
	self.lineStrings[0] = "";
	self.lineCounter = 0;
	self.tutorialSep = 4;
	self.textOutline = 2;
	self.cachedTutBtnX = 0;
	self.cachedTutBtnY = 0;
	self.cachedTutHeight = 0;
	self.cachedTutWidth = 0;
	self.btnLine = 0;
	scrInitSettings();
	scrInit();
	scrInitVictory();
	scrKeyContInit();
	scrItems();
	self.saveid = "untouched initialized saveid";
	self.loadid = "untouched initialized loadid";
	self.savingInProgress = 0;
	self.loadingInProgress = 0;
	self.loadStatus = 0;
	self.loadingDone = 0;
	self.loadingSuccessful = 0;
	self.currentSlot = 0;
	self.slotIsEmpty = 1;
	self.gamedataslots = ds_map_create();
	show_debug_message(self.gamedataslots);
	for (self.i = 0; self.i < 3; self.i += 1) {
		self.tempMap = ds_map_create();
		self.tempList = ds_list_create();
		ds_list_add(self.tempList, 1);
		ds_map_add_map(self.gamedataslots, "slot" + string(self.i), self.tempMap);
		ds_map_add_list(ds_map_find_value(self.gamedataslots, "slot" + string(self.i)), "slotIsEmpty", self.tempList);
	}
	self.savename = "minit_v1.sav";
	if (UberCont.demo == 1) {
		self.savename = "minit_v1_demo.sav";
	}
	self.settname = "minit_settings_v1.txt";
	self.victname = "minit_victory_v1.sav";
	if (os_type == os_xboxone) {
		self.activeGamepad = xboxone_pad_for_user(xboxone_get_activating_user(), 0);
	} else {
		self.activeGamepad = 0;
	}
	scrBufferedLoad(string(self.savename), self.activeGamepad);
	self.activeGamepad = -1;
	scrSetSettings();
	if (!self.console) {
		instance_create(0, 0, oCameraInit);
	}
	instance_create(self.x, self.y, TitleScreen);
}

void gml_Object_UberCont_Draw_65(objects::UberCont& self) {
	scrSave(self.savename);
}

void gml_Object_UberCont_Draw_77(objects::UberCont& self) {
	ensureTextSurface();
	self.windowWidth = window_get_width();
	self.windowHeight = window_get_height();
	self.windowRatio = self.windowWidth / self.windowHeight;
	self.surfaceRatio = 4.0 / 3;
	if (self.windowRatio >= self.surfaceRatio) {
		self.surfaceHeight = self.windowHeight;
		self.surfaceWidth = round(self.surfaceHeight * self.surfaceRatio);
		self.gap = self.windowWidth - self.surfaceWidth;
		self.xOffset = self.gap / 2;
		self.yOffset = 0;
	} else {
		self.surfaceWidth = self.windowWidth;
		self.surfaceHeight = round(self.surfaceWidth / self.surfaceRatio);
		self.gap = self.windowHeight - self.surfaceHeight;
		self.xOffset = 0;
		self.yOffset = self.gap / 2;
	}
	display_set_gui_size(self.surfaceWidth, self.surfaceHeight);
	shader_set(self.shader);
	shader_set_uniform_f(self.darkcol, (1 - self.set_dark) * 0.4);
	shader_set_uniform_f(self.lightcol, 0.6 + self.set_light * 0.4);
	draw_surface_stretched(application_surface, self.xOffset, self.yOffset, self.surfaceWidth, self.surfaceHeight);
	draw_surface_stretched(self.textSurface, self.xOffset, self.yOffset, self.surfaceWidth, self.surfaceHeight);
	shader_reset();
	surface_set_target(self.textSurface);
	draw_clear_alpha(c_white, 0);
	surface_reset_target();
}

void gml_Object_UberCont_Other_3(objects::UberCont& self) {
	ds_map_destroy(self.gamedataslots);
}

void gml_Object_UberCont_Other_5(objects::UberCont& self) {
	if (self.tutorial[TUTORIAL_SWORD] == TIP_ACTIVE && instance_exists(Corpse)) {
		self.tutorial[TUTORIAL_SWORD] = TIP_DONE;
	}
}

void gml_Object_UberCont_Other_72(objects::UberCont& self) {
	var ident = ds_map_find_value(async_load, "id");
	self.loadStatus = ds_map_find_value(async_load, "status");
	var error = ds_map_find_value(async_load, "error");
	if (ident == self.saveid) {
		self.savingInProgress = 0;
		buffer_delete(self.savebuff);
		show_debug_message("saved data status " + string(self.loadStatus) + " error " + string(error));
		switch_save_data_commit();
	} else if (ident == self.loadid) {
		if (self.loadStatus) {
			self.buffstring = buffer_read(self.loadbuff, buffer_string);
			if (self.buffstring != "") {
				self.loadmap = json_decode(self.buffstring);
				show_debug_message("read string from buffer " + self.buffstring);
				self.loadingSuccessful = 1;
				scrLoad();
			}
		}
		self.loadingDone = 1;
		self.loadingInProgress = 0;
	}
}

void gml_Object_UberCont_PreCreate_0(objects::UberCont& self) {
	event_inherited();
}

void gml_Object_UberCont_Step_0(objects::UberCont& self) {
	if (self.demo == 1 && gamepad_button_check(0, gp_start) && gamepad_button_check(0, gp_select)) {
		self.demoreset += 1;
	} else {
		self.demoreset = 0;
	}
	if (self.demoreset > 120 && self.wantreset == 1) {
		game_restart();
	}
	if (os_type == os_xboxone) {
		if (xboxone_is_suspending()) {
			if (!self.savingInProgress && !self.suspendCalled) {
				self.suspendCalled = 1;
				xboxone_suspend();
			}
		} else if (self.suspendCalled) {
			self.suspendCalled = 0;
		}
	}
	if (os_type == os_tvos) {
	}
}

void gml_Object_UberCont_Step_1(objects::UberCont& self) {
	scrKeyContStep(self.activeGamepad);
	if ((key_press(UberCont.key_paus) || !window_has_focus() || os_is_paused()) && self.paused == 0 && instance_exists(GameCont) && !instance_exists(MainMenu) && !instance_exists(Credits)) {
		if (instance_exists(Player)) {
			if (key_hold(UberCont.key_attk)) {
				UberCont.key_attk = 3;
				for (auto& self : with<objects::Player>()) {
					event_perform(ev_step, ev_step_normal);
				}
			}
		}
		self.paused = 1;
		audio_stop_sound(sndCameraLoop);
		audio_stop_sound(sndWateringCanLoop);
		scrMusicPause();
		self.spr = sprite_create_from_surface(application_surface, 0, 0, 320, 240, false, false, 0, 0);
		self.gothealth = 0;
		if (instance_exists(Player)) {
			self.gothealth = 1;
			self.give_my_health = Player.my_health;
			self.give_maxhealth = Player.maxhealth;
			self.give_time = GameCont.time;
		}
		instance_deactivate_all(true);
		if (os_type == os_xboxone) {
			instance_activate_object(XboxCont);
		}
		if (os_type == os_tvos) {
			instance_activate_object(SwitchCont);
		}
		instance_activate_object(Darkness);
		self.alarm[0] = 1;
		for (auto& self : with<objects::PauseMenu>(instance_create(self.x, self.y, PauseMenu))) {
			if (other.gothealth == 1) {
				self.time = other.give_time;
				self.my_health = other.give_my_health;
				self.maxhealth = other.give_maxhealth;
				self.gothealth = 1;
			} else {
				self.gothealth = 0;
			}
			self.sprite_index = other.spr;
		}
	}
}

}  // namespace minit
