#include "minit/game.h"
#include "objects/PauseMenu.h"
#include "objects/UberCont.h"
#include "objects/XboxCont.h"

namespace minit {

void gml_Object_XboxCont_Alarm_0(objects::XboxCont& self) {
	instance_activate_object(Darkness);
}

void gml_Object_XboxCont_Create_0(objects::XboxCont& self) {
	self.wasConstrained = 0;
	self.wasDisconnected = 0;
	self.showReconnectPrompt = 0;
	self.showAccountPicker = 0;
	self.reconnectPause = 0;
	self.accountPickerID = "This Is a uniitiliazed string to compare";
	self.session_id = xboxone_generate_player_session_id();
	self.xb_user = xboxone_user_for_pad(UberCont.activeGamepad);
	self.uid = xboxone_user_id_for_user(self.xb_user);
	if (self.xb_user != pointer_null) {
		self.xb_userName = xboxone_gamedisplayname_for_user(self.xb_user);
		xboxone_stats_setup(self.xb_user, "12e60100-84b0-4124-aad2-066639d132c8", 970011336);
	} else {
		self.xb_userName = "Player";
	}
}

void gml_Object_XboxCont_Draw_73(objects::XboxCont& self) {
	if (self.showReconnectPrompt) {
		scrDrawDisconnected();
	}
}

void gml_Object_XboxCont_Other_63(objects::XboxCont& self) {
	if (ds_map_find_value(async_load, "id") == self.accountPickerID) {
		self.showAccountPicker = 0;
		if (ds_map_find_value(async_load, "user") != pointer_null && ds_map_find_value(async_load, "user") != self.xb_user) {
			game_restart();
		}
	}
}

void gml_Object_XboxCont_PreCreate_0(objects::XboxCont& self) {
	event_inherited();
}

void gml_Object_XboxCont_Step_0(objects::XboxCont& self) {
	if (xboxone_is_constrained()) {
		if (instance_exists(Player)) {
			if (!instance_exists(PauseMenu)) {
				self.spr = sprite_create_from_surface(application_surface, 0, 0, 320, 240, false, false, 0, 0);
				UberCont.paused = 1;
				self.cacehedtime = 0;
				self.cacehedmy_health = 0;
				self.cacehedmaxhealth = 0;
				self.cacehedgothealth = 0;
				if (instance_exists(Player)) {
					self.cacehedtime = GameCont.time;
					self.cacehedmy_health = Player.my_health;
					self.cacehedmaxhealth = Player.maxhealth;
					self.cacehedgothealth = 1;
				}
				for (auto& self : with<objects::UberCont>()) {
					instance_deactivate_all(true);
					instance_activate_object(other.id);
				}
				instance_activate_object(Darkness);
				self.alarm[0] = 1;
				for (auto& self : with<objects::PauseMenu>(instance_create(UberCont.x, UberCont.y, PauseMenu))) {
					if (other.cacehedgothealth == 1) {
						self.time = other.cacehedtime;
						self.my_health = other.cacehedmy_health;
						self.maxhealth = other.cacehedmaxhealth;
						self.gothealth = 1;
					} else {
						self.gothealth = 0;
					}
					self.sprite_index = other.spr;
				}
			}
		}
		self.wasConstrained = 1;
		return;
	} else if (self.wasConstrained) {
		self.wasConstrained = 0;
	}
	if (self.showAccountPicker == 1) {
		return;
	}
	if (self.xb_user != xboxone_user_for_pad(UberCont.activeGamepad)) {
		self.showReconnectPrompt = 1;
	} else {
		self.showReconnectPrompt = 0;
	}
	if (self.showReconnectPrompt) {
		if (!self.reconnectPause) {
			self.reconnectPause = 1;
			scrMusicPause();
			self.cacehedtime2 = 0;
			self.cacehedmy_health2 = 0;
			self.cacehedmaxhealth2 = 0;
			self.cacehedgothealth2 = 0;
			if (instance_exists(Player)) {
				self.cacehedtime2 = GameCont.time;
				self.cacehedmy_health2 = Player.my_health;
				self.cacehedmaxhealth2 = Player.maxhealth;
				self.cacehedgothealth2 = 1;
			}
			if ((instance_exists(Player) || instance_exists(GameOver)) && !instance_exists(PauseMenu)) {
				self.spr = sprite_create_from_surface(application_surface, 0, 0, 320, 240, false, false, 0, 0);
				for (auto& self : with<objects::UberCont>()) {
					instance_deactivate_all(true);
					instance_activate_object(other.id);
				}
				instance_activate_object(Darkness);
				self.alarm[0] = 1;
				UberCont.paused = 1;
				for (auto& self : with<objects::PauseMenu>(instance_create(UberCont.x, UberCont.y, PauseMenu))) {
					if (other.cacehedgothealth2 == 1) {
						self.time = other.cacehedtime2;
						self.my_health = other.cacehedmy_health2;
						self.maxhealth = other.cacehedmaxhealth2;
						self.gothealth = 1;
					} else {
						self.gothealth = 0;
					}
					self.sprite_index = other.spr;
				}
			} else {
				instance_deactivate_object(MainMenu);
				instance_deactivate_object(TitleScreen);
			}
			instance_deactivate_object(PauseMenu);
		}
		for (auto& self : with<objects::UberCont>()) {
			var promptResult = scrEngagementPrompt();
			if (promptResult != -1 && !xboxone_is_constrained()) {
				if (other.xb_user != xboxone_user_for_pad(promptResult)) {
					other.accountPickerID = xboxone_show_account_picker(self.activeGamepad, 0);
					other.showAccountPicker = 1;
				}
			}
		}
		scrCheckForRestart();
		self.wasDisconnected = 1;
	}
	if (self.wasDisconnected && !self.showReconnectPrompt) {
		instance_activate_object(PauseMenu);
		instance_activate_object(MainMenu);
		instance_activate_object(TitleScreen);
		self.wasDisconnected = 0;
		self.reconnectPause = 0;
	}
}

}  // namespace minit
