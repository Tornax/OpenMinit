#include "minit/game.h"
#include "objects/BoxCorpse.h"
#include "objects/BoxFloat.h"
#include "objects/Corpse.h"
#include "objects/Player.h"
#include "objects/PlusBox.h"

namespace minit {

void gml_Object_PlusBox_Alarm_0(objects::PlusBox& self) {
	audio_stop_sound(self.snd);
}

void gml_Object_PlusBox_Alarm_1(objects::PlusBox& self) {
	self.cansmoke = 1;
}

void gml_Object_PlusBox_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::PlusBox& self) {
	if (UberCont.item_got[ITEM_GRINDER] == 1) {
		if (self.visible == true && room == self.rom) {
			for (int count = repeats(4); count > 0; count--) {
				var roll = random(8);
				instance_create(self.x + 4 + random(8), self.y + 4 + roll, SplinterFX);
			}
			audio_stop_sound(self.snd);
			snd_play(sndGrinderItem);
			instance_destroy();
			sleep(40);
			GameCont.shake += 2;
			for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
				self.num = other.id;
				self.rom = room;
				self.visible = false;
			}
			for (auto& self : with<objects::BoxCorpse>(instance_create(self.x, self.y, BoxCorpse))) {
				self.rom = other.rom;
				self.num = other.num;
				self.lastx = other.lastx;
				self.lasty = other.lasty;
			}
		}
	}
}

void gml_Object_PlusBox_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::PlusBox& self) {
	if (UberCont.item_got[ITEM_GRINDER] == 1) {
		if (self.visible == true && room == self.rom) {
			for (int count = repeats(4); count > 0; count--) {
				var roll = random(8);
				instance_create(self.x + 4 + random(8), self.y + 4 + roll, SplinterFX);
			}
			audio_stop_sound(self.snd);
			snd_play(sndGrinderItem);
			instance_destroy();
			sleep(40);
			GameCont.shake += 2;
			for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
				self.num = other.id;
				self.rom = room;
				self.visible = false;
			}
			for (auto& self : with<objects::BoxCorpse>(instance_create(self.x, self.y, BoxCorpse))) {
				self.rom = other.rom;
				self.num = other.num;
				self.lastx = other.lastx;
				self.lasty = other.lasty;
			}
		}
	}
}

void gml_Object_PlusBox_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10(objects::PlusBox& self) {
	if (self.visible == true && point_distance(self.x, self.y, other.x, other.y) <= 8 && room == self.rom && !place_meeting(self.x, self.y, belt)) {
		self.x = other.x;
		self.y = other.y;
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
		instance_create(self.x, self.y, BoxSplash);
		snd_play(sndBoxSplash);
		audio_stop_sound(self.snd);
		instance_destroy();
		for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
			self.num = other.id;
			self.rom = room;
			self.visible = false;
		}
		for (auto& self : with<objects::BoxFloat>(instance_create(self.x, self.y, BoxFloat))) {
			self.rom = other.rom;
			self.num = other.num;
			self.lastx = other.lastx;
			self.lasty = other.lasty;
		}
	}
}

void gml_Object_PlusBox_Create_0(objects::PlusBox& self) {
	if (UberCont.plus == 0) {
		instance_destroy();
		return;
	}
	self.sprite_index = sprBox;
	if (collision_point(self.x, self.y, Box, 0, 1) != -4) {
		instance_destroy();
	}
	self.rom = room;
	self.num = self.id;
	self.snd = -1;
	self.cansmoke = 1;
	self.moved = 0;
	for (auto& self : with<objects::Corpse>()) {
		if (self.num == other.id && self.rom == room) {
			for (Scope self : with(other.id)) {
				instance_destroy();
			}
		}
	}
	self.lastx = self.x;
	self.lasty = self.y;
}

void gml_Object_PlusBox_PreCreate_0(objects::PlusBox& self) {
	event_inherited();
}

void gml_Object_PlusBox_Step_2(objects::PlusBox& self) {
	if (UberCont.item_got[ITEM_COFFEE] == 1) {
		if (((place_meeting(self.x, self.y + 2, Player) && key_hold(UberCont.key_nort)) || place_meeting(self.x, self.y, BeltU)) && place_free(self.x, self.y - 1) && !place_meeting(self.x, self.y + 15, DoorUp) && (!place_meeting(self.x, self.y - 1, npc) || instance_exists(Moose)) && !place_meeting(self.x, self.y - 1, enemy) && !place_meeting(self.x, self.y - 1, CoinChest) && !place_meeting(self.x, self.y - 1, prop) && !place_meeting(self.x, self.y - 1, weppickup) && !place_meeting(self.x, self.y - 1, itemparent) && self.y > 0) {
			self.y -= 0.5;
			if (!place_meeting(self.x, self.y, BeltU)) {
				for (auto& self : with<objects::Player>()) {
					self.vspeed /= 2;
				}
			}
		}
		if (((place_meeting(self.x, self.y - 2, Player) && key_hold(UberCont.key_sout)) || place_meeting(self.x, self.y, BeltD)) && place_free(self.x, self.y + 1) && (!place_meeting(self.x, self.y + 1, npc) || instance_exists(Moose)) && !place_meeting(self.x, self.y + 1, enemy) && !place_meeting(self.x, self.y + 1, prop) && !place_meeting(self.x, self.y + 1, CoinChest) && !place_meeting(self.x, self.y + 1, weppickup) && !place_meeting(self.x, self.y + 1, itemparent) && self.y < room_height - 16) {
			self.y += 0.5;
			if (!place_meeting(self.x, self.y, BeltD)) {
				for (auto& self : with<objects::Player>()) {
					self.vspeed /= 2;
				}
			}
		}
		if (((place_meeting(self.x + 2, self.y, Player) && key_hold(UberCont.key_west)) || place_meeting(self.x, self.y, BeltL)) && place_free(self.x - 1, self.y) && (!place_meeting(self.x - 1, self.y, npc) || instance_exists(Moose)) && !place_meeting(self.x - 1, self.y, enemy) && !place_meeting(self.x - 1, self.y, prop) && !place_meeting(self.x - 1, self.y, CoinChest) && !place_meeting(self.x - 1, self.y, weppickup) && !place_meeting(self.x - 1, self.y, itemparent) && self.x > 0) {
			self.x -= 0.5;
			if (!place_meeting(self.x, self.y, BeltL)) {
				for (auto& self : with<objects::Player>()) {
					self.vspeed /= 2;
				}
			}
		}
		if (((place_meeting(self.x - 2, self.y, Player) && key_hold(UberCont.key_east)) || place_meeting(self.x, self.y, BeltR)) && place_free(self.x + 1, self.y) && (!place_meeting(self.x + 1, self.y, npc) || instance_exists(Moose)) && !place_meeting(self.x + 1, self.y, enemy) && !place_meeting(self.x + 1, self.y, prop) && !place_meeting(self.x + 1, self.y, CoinChest) && !place_meeting(self.x + 1, self.y, weppickup) && !place_meeting(self.x + 1, self.y, itemparent) && self.x < room_width - 16) {
			self.x += 0.5;
			if (!place_meeting(self.x, self.y, BeltR)) {
				for (auto& self : with<objects::Player>()) {
					self.vspeed /= 2;
				}
			}
		}
		if (self.cansmoke == 1 && (self.x != self.xprevious || self.y != self.yprevious) && self.visible == true && !place_meeting(self.x, self.y, FlatPig)) {
			self.moved = 1;
			self.alarm[1] = 10 + random(5);
			self.cansmoke = 0;
			var roll = random(8);
			instance_create(self.x + 4 + random(8), self.y + 4 + roll, SmallSmokeFX);
		}
	}
	if (room != self.rom) {
		if (self.visible == true) {
			self.lastx = self.x;
			self.lasty = self.y;
			self.x = -100;
			self.y = -100;
			if (UberCont.tutorial[TUTORIAL_PUSH] == TIP_ACTIVE && self.moved == 1) {
				UberCont.tutorial[TUTORIAL_PUSH] = TIP_DONE;
			}
		}
		self.visible = false;
	} else {
		if (self.visible == false) {
			self.x = self.lastx;
			self.y = self.lasty;
		} else if (self.x != self.xprevious || self.y != self.yprevious) {
			self.alarm[0] = 3;
			if (!audio_is_playing(self.snd)) {
				self.snd = audio_play_sound(sndPushLoop, 0, true);
			}
		}
		self.visible = true;
	}
	if (place_meeting(self.x, self.y, BeltU) && place_free(self.x, self.y - 0.5)) {
		self.y -= 0.5;
	}
	if (place_meeting(self.x, self.y, BeltD) && place_free(self.x, self.y + 0.5)) {
		self.y += 0.5;
	}
	if (place_meeting(self.x, self.y, BeltL) && place_free(self.x - 0.5, self.y)) {
		self.x -= 0.5;
	}
	if (place_meeting(self.x, self.y, BeltR) && place_free(self.x + 0.5, self.y)) {
		self.x += 0.5;
	}
}

}  // namespace minit
