#include "minit/game.h"
#include "objects/MainMenu.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_MainMenu_Alarm_0(objects::MainMenu& self) {
	if (self.mode == MENU_LOGO && UberCont.demo == 0) {
		snd_play(sndMenuLogoLeave);
		self.mode = MENU_MAIN;
	}
}

void gml_Object_MainMenu_Create_0(objects::MainMenu& self) {
	self.option = 0;
	self.alarm[0] = 1;
	self.mode = MENU_LOGO;
	self.wantmode = RUN_NORMAL;
	self.logoy = 240;
	self.shake = 0;
	self.wantcontinue = 0;
	self.sure = 0;
	self.vegancheat = 0;
	self.slot = 0;
	self.maxslot = 2;
	if (os_type == os_xboxone) {
		setXboxRichPresence("MainMenu");
	}
	scrMainMenu();
	scrSettingsMenu();
	self.wave = 0;
	self.x = room_width / 2;
	self.y = room_height / 2;
	var dix = 0;
	var diy = 0;
	var dir = 0;
	for (int count = repeats(12); count > 0; count--) {
		self.addx[dir] = 0;
		dir += 1;
	}
	if ((UberCont.startx == 10 && UberCont.starty == 10) || UberCont.demo == 1) {
		audio_sound_gain(ambSeagulls, 0.4, 0);
		audio_sound_gain(ambOcean, 0.4, 0);
		audio_play_sound(ambSeagulls, 1, true);
		audio_play_sound(ambOcean, 1, true);
		for (int count = repeats(room_height / 16); count > 0; count--) {
			for (int count = repeats(room_width / 16); count > 0; count--) {
				instance_create(dix, diy, Sea);
				dix += 16;
			}
			dix = 0;
			diy += 16;
		}
	}
	if (UberCont.startx == 8 && UberCont.starty == 15) {
		audio_sound_gain(ambUnderWater, 0.4, 0);
		audio_play_sound(ambUnderWater, 1, true);
		instance_create(0, 0, Darkness);
		for (int count = repeats(8); count > 0; count--) {
			instance_create(0, 0, Fish);
		}
	}
	if (UberCont.startx == 13 && UberCont.starty == 9 && UberCont.demo == 0) {
		audio_sound_gain(ambDesert, 0.4, 0);
		audio_play_sound(ambDesert, 1, true);
		instance_create(0, 0, Desert);
	}
	if (UberCont.startx == 9 && UberCont.starty == 6) {
		audio_sound_gain(ambSwamp, 0.4, 0);
		audio_play_sound(ambSwamp, 1, true);
		for (int count = repeats(room_height / 16); count > 0; count--) {
			for (int count = repeats(room_width / 16); count > 0; count--) {
				instance_create(dix, diy, Lava);
				dix += 16;
			}
			dix = 0;
			diy += 16;
		}
	}
	if (UberCont.startx == 12 && (UberCont.starty == 6 || UberCont.starty == 7)) {
		audio_sound_gain(ambFinalFight, 0.4, 0);
		audio_play_sound(ambFinalFight, 1, true);
		instance_create(room_width / 2, room_height / 2, MenuBossFX);
	}
	if (UberCont.startx == 10 && UberCont.starty == 8) {
		audio_sound_gain(ambMine, 0.4, 0);
		audio_play_sound(ambMine, 1, true);
		instance_create(room_width / 2, room_height / 2, MenuSparkleFX);
	}
	dir = 0;
	for (int count = repeats(3); count > 0; count--) {
		if (!scrGetValueFromSlot(dir, "slotIsEmpty")) {
			var bhp = 2;
			var mx = scrGetValueFromSlot(dir, "startx");
			var my = scrGetValueFromSlot(dir, "starty");
			if (mx == 10 && my == 10) {
				self.slothome[dir] = 0;
			} else if (mx == 13 && my == 9) {
				self.slothome[dir] = 1;
			} else if (mx == 8 && my == 15) {
				self.slothome[dir] = 2;
			} else if (mx == 9 && my == 6) {
				self.slothome[dir] = 3;
			} else if (mx == 10 && my == 8) {
				self.slothome[dir] = 5;
			} else {
				self.slothome[dir] = 4;
			}
			if (scrGetValueFromSlot(dir, "plus") == 1) {
				bhp = 1;
				self.slotmode[dir] = 10;
			} else if (scrGetValueFromSlot(dir, "mary") == 1) {
				self.slotmode[dir] = 11;
			} else {
				self.slotmode[dir] = 9;
			}
			self.slotperc[dir] = scrGetValueFromSlot(dir, "perc");
			self.slothpup[dir] = bhp + scrGetValueFromSlot(dir, "hpups");
		} else {
			self.slotperc[dir] = 0;
			self.slothpup[dir] = 0;
			self.slothome[dir] = 0;
			self.slotmode[dir] = "";
		}
		dir += 1;
	}
}

void gml_Object_MainMenu_Destroy_0(objects::MainMenu& self) {
	if (os_type == os_xboxone) {
		setXboxRichPresence("Exploring");
	}
}

void gml_Object_MainMenu_Draw_0(objects::MainMenu& self) {
	draw_set_font(UberCont.font);
	draw_set_valign(fa_top);
	draw_sprite(sprLogo, 0, self.x, self.y + self.logoy - 240);
	draw_set_halign(fa_left);
	if (self.logoy > 0) {
		self.logoy -= 20;
	}
	if (self.mode == MENU_MAIN) {
		scrDrawMenu();
	}
	if (self.mode == MENU_SETTINGS) {
		scrDrawSettings();
	}
	if (self.mode == MENU_CONTROLS) {
		scrDrawControls();
	}
	if (self.mode == MENU_NEW_GAME) {
		scrDrawNewGame();
	}
	if (self.mode == MENU_SLOTS) {
		scrDrawSlots();
	}
	if (self.mode == MENU_CONFIRM) {
		scrDrawConfirm();
	}
	if (os_type == os_xboxone) {
		if (self.mode == MENU_MAIN) {
			if (XboxCont.xb_user != pointer_null) {
				self.userName = XboxCont.xb_userName;
				self.userNameHeight = string_height(string_hash_to_newline(self.userName));
				self.userNameYPos = surface_get_height(application_surface) - (self.userNameHeight + 17);
				draw_text_outline_scaled(17, self.userNameYPos, self.userName);
			} else {
				self.progressText = scrLine(582);
				self.progressTextHeight = string_height(string_hash_to_newline(self.progressText));
				self.progressTextYPos = surface_get_height(application_surface) - (self.progressTextHeight + 17);
				draw_text_outline_scaled(17, self.progressTextYPos, self.progressText);
				self.userName = scrLine(581);
				self.userNameHeight = string_height(string_hash_to_newline(self.userName));
				self.userNameYPos = self.progressTextYPos - (self.userNameHeight + 4);
				draw_text_outline_scaled(17, self.userNameYPos, self.userName);
			}
			draw_set_halign(fa_center);
			self.strUserChange = scrLine(580);
			self.userChangeWidth = string_width(string_hash_to_newline(self.strUserChange));
			self.userChangeXPos = surface_get_width(application_surface) - (self.userChangeWidth / 2 + 17);
			draw_tutorial(self.userChangeXPos, 17, self.strUserChange, sprButtons, PROMPT_SELECT);
		}
	}
}

void gml_Object_MainMenu_PreCreate_0(objects::MainMenu& self) {
	event_inherited();
}

void gml_Object_MainMenu_Step_0(objects::MainMenu& self) {
	switch (caseOf(self.mode)) {
	case MENU_MAIN:
		if (key_press(UberCont.key_sout)) {
			snd_play(sndMenuChange);
			if (self.option < self.maxoption) {
				self.option += 1;
			} else {
				self.option = 0;
			}
		}
		if (key_press(UberCont.key_nort)) {
			snd_play(sndMenuChange);
			if (self.option > 0) {
				self.option -= 1;
			} else {
				self.option = self.maxoption;
			}
		}
		if (os_type == os_xboxone) {
			if (gamepad_button_check(UberCont.activeGamepad, gp_select) && !XboxCont.showAccountPicker) {
				XboxCont.accountPickerID = xboxone_show_account_picker(UberCont.activeGamepad, 0);
				XboxCont.showAccountPicker = 1;
			}
		}
		break;
	case MENU_SETTINGS:
		scrSettingsChange();
		if (key_press(UberCont.key_dead) || key_press(UberCont.key_paus)) {
			for (auto& self : with<objects::UberCont>()) {
				scrSave(string(self.savename));
			}
			self.option = self.settingsIndex;
			snd_play(sndMenuBack);
			self.mode = MENU_MAIN;
		}
		break;
	case MENU_CONTROLS:
		scrControlsChange();
		if ((key_press(UberCont.key_dead) || key_press(UberCont.key_paus)) && self.changecont == 0) {
			self.changecont = 0;
			self.option = 9;
			snd_play(sndMenuBack);
			self.mode = MENU_SETTINGS;
		}
		break;
	case MENU_NEW_GAME:
		if (key_press(UberCont.key_sout)) {
			snd_play(sndMenuChange);
			if (self.option < self.maxnewg) {
				self.option += 1;
			} else {
				self.option = 0;
			}
		}
		if (key_press(UberCont.key_nort)) {
			snd_play(sndMenuChange);
			if (self.option > 0) {
				self.option -= 1;
			} else {
				self.option = self.maxnewg;
			}
		}
		if (key_press(UberCont.key_dead) || key_press(UberCont.key_paus)) {
			snd_play(sndMenuBack);
			self.mode = MENU_MAIN;
			self.option = self.newGameIndex;
		}
		break;
	case MENU_SLOTS:
		if (key_press(UberCont.key_sout)) {
			snd_play(sndMenuChange);
			if (self.slot < self.maxslot) {
				self.slot += 1;
			} else {
				self.slot = 0;
			}
		}
		if (key_press(UberCont.key_nort)) {
			snd_play(sndMenuChange);
			if (self.slot > 0) {
				self.slot -= 1;
			} else {
				self.slot = self.maxslot;
			}
		}
		if (key_press(UberCont.key_dead) || key_press(UberCont.key_paus)) {
			snd_play(sndMenuBack);
			self.option = self.newGameIndex;
			if (self.maxnewg == 0 || self.wantcontinue == 1) {
				self.mode = MENU_MAIN;
			} else {
				self.mode = MENU_NEW_GAME;
			}
		}
		break;
	case MENU_CONFIRM:
		if (key_press(UberCont.key_sout) || key_press(UberCont.key_nort)) {
			snd_play(sndMenuChange);
			if (self.sure == 0) {
				self.sure = 1;
			} else {
				self.sure = 0;
			}
		}
		if (key_press(UberCont.key_dead) || key_press(UberCont.key_paus)) {
			snd_play(sndMenuBack);
			self.mode = MENU_SLOTS;
		}
		break;
	}
	if (key_release(UberCont.key_attk) || UberCont.demo == 1) {
		snd_play(sndMenuSelect);
		if (self.mode == MENU_LOGO) {
			self.mode = MENU_MAIN;
			if (UberCont.demo == 1 && UberCont.quittable == 0) {
				instance_destroy();
				for (auto& self : with<objects::UberCont>()) {
					scrInit();
					scrItems();
				}
				instance_create(self.x, self.y, GameCont);
				instance_create(self.x, self.y, MusCont);
				scrBlackFade();
				snd_play(sndPressStart);
			}
		} else if (self.mode == MENU_MAIN && self.logoy == 0) {
			if (UberCont.demo == 1 && UberCont.quittable == 1) {
				if (self.option == 0) {
					instance_destroy();
					for (auto& self : with<objects::UberCont>()) {
						scrInit();
						scrItems();
					}
					UberCont.plus = 0;
					instance_create(self.x, self.y, GameCont);
					instance_create(self.x, self.y, MusCont);
					scrBlackFade();
				} else if (self.option == 1) {
					game_end();
				}
			} else {
				if (self.option_ID[self.option] == "CONTINUE" && UberCont.loadingSuccessful) {
					self.slot = UberCont.currentSlot;
					if (!scrGetValueFromSlot(0, "slotIsEmpty") + !scrGetValueFromSlot(1, "slotIsEmpty") + !scrGetValueFromSlot(2, "slotIsEmpty") == 1) {
						show_debug_message(scrGetValueFromSlot(0, "slotIsEmpty"));
						for (var slotCounter = 0; slotCounter < 3; slotCounter++) {
							if (!scrGetValueFromSlot(slotCounter, "slotIsEmpty")) {
								scrContinueFromSlot(self.slot);
								return;
							}
						}
					} else {
						self.mode = MENU_SLOTS;
						self.wantcontinue = 1;
						for (var slotCounter = 0; slotCounter < 3; slotCounter++) {
							if (scrGetValueFromSlot(slotCounter, "slotIsEmpty")) {
								self.maxslot = slotCounter - 1;
								break;
							}
						}
					}
				}
				if (self.option_ID[self.option] == "NEW GAME") {
					if (self.maxnewg == 0) {
						if (scrGetValueFromSlot(0, "slotIsEmpty") && scrGetValueFromSlot(1, "slotIsEmpty") && scrGetValueFromSlot(2, "slotIsEmpty")) {
							instance_destroy();
							for (auto& self : with<objects::UberCont>()) {
								scrInit();
								scrItems();
								self.plus = 0;
								self.mary = 0;
								if (other.wantmode == RUN_SECOND) {
									self.plus = 1;
								}
								if (other.wantmode == RUN_MARY) {
									self.mary = 1;
								}
								self.currentSlot = other.slot;
								self.slotIsEmpty = 0;
							}
							instance_create(self.x, self.y, GameCont);
							instance_create(self.x, self.y, MusCont);
							scrBlackFade();
						} else {
							self.mode = MENU_SLOTS;
							for (var slotCounter = 0; slotCounter < 3; slotCounter++) {
								if (scrGetValueFromSlot(slotCounter, "slotIsEmpty")) {
									self.slot = slotCounter;
									self.maxslot = slotCounter;
									break;
								}
							}
						}
					} else {
						self.mode = MENU_NEW_GAME;
					}
					self.option = 0;
					self.wantcontinue = 0;
				}
				if (self.option_ID[self.option] == "SETTINGS") {
					self.mode = MENU_SETTINGS;
					self.option = 0;
				}
				if (self.option_ID[self.option] == "MAP VIEW") {
					display_set_gui_size(3200, 1800);
					room_goto(romMapTest);
				}
				if (self.option_ID[self.option] == "QUIT") {
					game_end();
				}
			}
		} else if (self.mode == MENU_NEW_GAME) {
			if (self.newg_ID[self.option] == "NORMAL") {
				self.mode = MENU_SLOTS;
				self.wantmode = RUN_NORMAL;
				scrBlackFade();
			}
			if (self.newg_ID[self.option] == "SECOND RUN") {
				self.mode = MENU_SLOTS;
				self.wantmode = RUN_SECOND;
				scrBlackFade();
			}
			if (self.newg_ID[self.option] == "MARY'S MODE") {
				self.mode = MENU_SLOTS;
				self.wantmode = RUN_MARY;
				scrBlackFade();
			}
			for (var slotCounter = 0; slotCounter < 3; slotCounter++) {
				if (scrGetValueFromSlot(slotCounter, "slotIsEmpty")) {
					self.slot = slotCounter;
					self.maxslot = slotCounter;
					break;
				}
			}
		} else if (self.mode == MENU_SLOTS) {
			if (self.wantcontinue == 1) {
				scrContinueFromSlot(self.slot);
			} else if (!scrGetValueFromSlot(self.slot, "slotIsEmpty")) {
				self.sure = 0;
				self.mode = MENU_CONFIRM;
				scrBlackFade();
			} else {
				instance_destroy();
				for (auto& self : with<objects::UberCont>()) {
					scrInit();
					scrItems();
					self.plus = 0;
					self.mary = 0;
					if (other.wantmode == RUN_SECOND) {
						self.plus = 1;
					}
					if (other.wantmode == RUN_MARY) {
						self.mary = 1;
					}
					self.currentSlot = other.slot;
					self.slotIsEmpty = 0;
				}
				instance_create(self.x, self.y, GameCont);
				instance_create(self.x, self.y, MusCont);
				scrBlackFade();
			}
		} else if (self.mode == MENU_CONFIRM) {
			if (self.sure == 1) {
				instance_destroy();
				for (auto& self : with<objects::UberCont>()) {
					scrInit();
					scrItems();
					self.plus = 0;
					self.mary = 0;
					if (other.wantmode == RUN_SECOND) {
						self.plus = 1;
					}
					if (other.wantmode == RUN_MARY) {
						self.mary = 1;
					}
					self.currentSlot = other.slot;
					self.slotIsEmpty = 0;
				}
				instance_create(self.x, self.y, GameCont);
				instance_create(self.x, self.y, MusCont);
				scrBlackFade();
			} else {
				snd_play(sndMenuBack);
				self.mode = MENU_SLOTS;
				scrBlackFade();
			}
		}
	}
	__view_set(VIEW_X, 0, (random(self.shake) - self.shake / 2) * UberCont.set_shake);
	__view_set(VIEW_Y, 0, (random(self.shake) - self.shake / 2) * UberCont.set_shake);
	if (self.shake > 0) {
		self.shake -= 0.5;
	} else {
		self.shake = 0;
	}
}

}  // namespace minit
