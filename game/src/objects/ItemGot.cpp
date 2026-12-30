#include "minit/game.h"
#include "objects/ExploSmoke.h"
#include "objects/GrowPlant.h"
#include "objects/ItemGot.h"
#include "objects/MusCont.h"
#include "objects/PhotoLaptop.h"
#include "objects/Photographer.h"
#include "objects/Player.h"
#include "objects/SwordBreakPart.h"
#include "objects/UberCont.h"
#include "objects/WaterWall.h"
#include "objects/enemy.h"
#include "objects/weppickup.h"

namespace minit {

void gml_Object_ItemGot_Alarm_0(objects::ItemGot& self) {
	if (self.type == PICKUP_ITEM) {
		if (self.item != ITEM_TROPHY) {
			UberCont.items += 1;
		}
		if (UberCont.items == 1) {
			scrAchUnlock(ACH_ADVENTURER);
		}
		if (UberCont.items >= UberCont.total_item) {
			scrAchUnlock(ACH_COLLECTOR);
		}
		UberCont.item_got[self.item] = 1;
		if (self.item == ITEM_SWORD) {
			UberCont.item_got[ITEM_CURSE] = 1;
		}
		if ((self.item == ITEM_SWORD || self.item == ITEM_BROKEN_SWORD) && instance_exists(Player)) {
			UberCont.wepsnew = 1;
			if (!(self.item == ITEM_BROKEN_SWORD && room == romBoss)) {
				UberCont.tutorial[TUTORIAL_SWORD] = TIP_ACTIVE;
			}
			if (Player.wep != WEP_SWORD) {
				for (auto& self : with<objects::weppickup>(instance_create(Player.x - 8, Player.y - 8, weppickup))) {
					self.wep = Player.wep;
				}
			}
			Player.wep = WEP_SWORD;
			if (self.item == ITEM_BROKEN_SWORD && UberCont.plus == 1) {
				UberCont.item_got[ITEM_CURSE] = 1;
				UberCont.item_got[ITEM_SWORD] = 1;
				UberCont.items += 1;
				GameCont.time = 2400;
			}
		}
		if (self.item == ITEM_SWORD_THROW) {
			UberCont.tutorial[TUTORIAL_THROW] = TIP_ACTIVE;
		}
		if (self.item == ITEM_COFFEE) {
			UberCont.tutorial[TUTORIAL_PUSH] = TIP_ACTIVE;
		}
		if (self.item == ITEM_FAST_SHOES) {
			UberCont.tutorial[TUTORIAL_RUN] = TIP_ACTIVE;
		}
		if (self.item == ITEM_GARDENING_GLOVES) {
			UberCont.tutorial[TUTORIAL_CUT_TREES] = TIP_ACTIVE;
		}
		if (self.item == ITEM_CAMERA) {
			UberCont.tutorial[TUTORIAL_CAMERA] = TIP_ACTIVE;
		}
		if (self.item == ITEM_TROPHY) {
			UberCont.startx = 10;
			UberCont.starty = 10;
		}
		if (self.item == ITEM_MEGA_SWORD && instance_exists(Player)) {
			scrAchUnlock(ACH_SAFETY_INSPECTOR);
			UberCont.wepsnew = 1;
			if (Player.wep != WEP_SWORD) {
				for (auto& self : with<objects::weppickup>(instance_create(Player.x - 8, Player.y - 8, weppickup))) {
					self.wep = Player.wep;
				}
			}
			Player.wep = WEP_SWORD;
		}
		if ((self.item == ITEM_WATERING_CAN || self.item == ITEM_FIRE_EXTINGUISHER) && instance_exists(Player)) {
			UberCont.wepsnew = 1;
			if (Player.wep != WEP_WATERING_CAN) {
				for (auto& self : with<objects::weppickup>(instance_create(Player.x - 8, Player.y - 8, weppickup))) {
					self.wep = Player.wep;
				}
			}
			Player.wep = WEP_WATERING_CAN;
		}
		if (self.item == ITEM_FLIPPERS) {
			for (auto& self : with<objects::WaterWall>()) {
				instance_destroy();
			}
		}
		if (self.item == ITEM_CAMERA && instance_exists(Player)) {
			UberCont.wepsnew = 1;
			if (Player.wep != WEP_CAMERA) {
				for (auto& self : with<objects::weppickup>(instance_create(Player.x - 8, Player.y - 8, weppickup))) {
					self.wep = Player.wep;
				}
			}
			Player.wep = WEP_CAMERA;
		}
	}
	if (self.type == PICKUP_HEART) {
		UberCont.hpup_got[self.item] = 1;
		if (UberCont.plus == 0 || self.item == 4) {
			Player.maxhealth += 1;
			Player.my_health += 1;
		}
		UberCont.hpups += 1;
		for (auto& self : with<objects::GrowPlant>()) {
			self.image_index = 3;
		}
		if (UberCont.hpups == 1) {
			scrAchUnlock(ACH_FIRST_AIDER);
		}
		if (UberCont.hpups == UberCont.total_hpup) {
			scrAchUnlock(ACH_FULL_AIDER);
		}
	}
	if (self.type == PICKUP_COIN) {
		UberCont.coin_got[self.item] = 1;
		UberCont.coins += 1;
		if (UberCont.coins == 1) {
			scrAchUnlock(ACH_TREASURE_HUNTER);
		}
		if (UberCont.coins == UberCont.total_coin) {
			scrAchUnlock(ACH_TREASURE_HOARDER);
		}
	}
	if (self.type == PICKUP_SHARD) {
		UberCont.swrd_got[self.item] = 1;
		UberCont.shrds += 1;
	}
	if (self.type == PICKUP_E3TV) {
		UberCont.quest_e3 = 1;
		instance_create(self.x, self.y, E3DemoCont);
	}
	if (self.type == PICKUP_TENTACLE) {
		UberCont.tent_got[self.item] = 1;
		UberCont.tents += 1;
		if (UberCont.tents >= 1) {
			scrAchUnlock(ACH_MARINE_ENTHUSIAST);
		}
		if (UberCont.tents >= 8) {
			scrAchUnlock(ACH_MARINE_BIOLOGIST);
		}
	}
	if ((self.type == PICKUP_COIN || self.type == PICKUP_HEART || self.type == PICKUP_ITEM) && GameCont.time < 60) {
		scrAchUnlock(ACH_PUNCTUAL);
	}
	if (UberCont.coin_got[9] == 1 && UberCont.coin_got[8] == 1 && UberCont.item_got[ITEM_TURBO_INK] == 1 && UberCont.hpup_got[2] == 1) {
		scrAchUnlock(ACH_ARCHEOLOGIST);
	}
	if (UberCont.plus == 1 && self.type == PICKUP_HEART && self.item != 4) {
		self.dir = 1;
		self.alarm[2] = 120;
		for (int count = repeats(6); count > 0; count--) {
			for (auto& self : with<objects::SwordBreakPart>(instance_create(self.x, self.y, SwordBreakPart))) {
				self.sprite_index = sprHeartBreak;
				self.image_yscale = other.image_yscale;
				self.image_angle = other.image_angle;
				self.image_index = other.dir;
			}
			self.dir += 1;
		}
	} else {
		self.ready = 1;
	}
	if (os_type == os_xboxone) {
		scrSetRichPresenceHeroStats();
	}
}

void gml_Object_ItemGot_Alarm_1(objects::ItemGot& self) {
	if (self.type == PICKUP_ITEM || self.type == PICKUP_E3TV) {
		if (self.item == ITEM_SWORD) {
			snd_play(sndGetCurse);
		} else {
			snd_play(sndGetItem);
		}
	}
	if (self.type == PICKUP_HEART) {
		snd_play(sndGetHeart);
	}
	if (self.type == PICKUP_COIN) {
		UberCont.showcoin = 480;
		snd_play(sndGetCoin);
	}
	if (self.type == PICKUP_SHARD) {
		UberCont.showshrd = 480;
		snd_play(sndGetShard);
	}
}

void gml_Object_ItemGot_Alarm_2(objects::ItemGot& self) {
	snd_play(sndGetHeartBreak);
	self.ready = 1;
}

void gml_Object_ItemGot_Create_0(objects::ItemGot& self) {
	self.alarm[0] = 120;
	audio_stop_sound(sndWateringCanLoop);
	scrMusicPause();
	self.ang = random(360);
	self.wide = 72;
	self.intro = 0;
	self.widescreen = 0;
	self.alarm[1] = 1;
	self.ready = 0;
	self.blink = 1;
}

void gml_Object_ItemGot_Destroy_0(objects::ItemGot& self) {
	for (auto& self : with<objects::UberCont>()) {
		scrSave(string(self.savename));
	}
}

void gml_Object_ItemGot_Draw_0(objects::ItemGot& self) {
	draw_set_color(c_black);
	draw_rectangle(0, 0, room_width, room_height, false);
	var fntOffset = getFontBuffer() - 2;
	draw_set_color(c_white);
	for (auto& self : with<objects::SwordBreakPart>()) {
		draw_self();
	}
	if (self.intro > 640) {
		if (self.ready == 0) {
			self.ang += 20 * (self.alarm[0] / 120);
		}
		for (int count = repeats(4); count > 0; count--) {
			self.ang += 90;
			draw_triangle(self.x + 8, self.y + 8, self.x + 8 + lengthdir_x(700, self.ang + self.wide), self.y + 8 + lengthdir_y(700, self.ang + self.wide), self.x + 8 + lengthdir_x(700, self.ang - self.wide), self.y + 8 + lengthdir_y(700, self.ang - self.wide), 0);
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
	for (auto& self : with<objects::ExploSmoke>()) {
		draw_self();
	}
	draw_set_color(c_black);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + self.widescreen, false);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - self.widescreen, false);
	for (auto& self : with<objects::Player>()) {
		event_perform(ev_draw, ev_draw_normal);
	}
	if (sin(self.blink) >= 0 && !(self.ready == 1 && UberCont.plus == 1 && self.type == PICKUP_HEART)) {
		draw_sprite_scaled(self.sprite_index, -1, self.x, self.y);
	}
	if (self.widescreen == 40) {
		draw_set_color(c_white);
		draw_set_halign(fa_center);
		draw_set_valign(fa_top);
		if (self.type == PICKUP_ITEM) {
			if (self.item == ITEM_CURSE) {
				draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32 + fntOffset, scrLine(144));
			} else if (self.item == ITEM_FAST_SHOES) {
				draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32 + fntOffset, scrLineString(145, string(UberCont.item_nam[self.item])));
			} else {
				draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32 + fntOffset, scrLineString(146, string(UberCont.item_nam[self.item])));
			}
		}
		if (self.type == PICKUP_HEART) {
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32 + fntOffset, scrLine(147));
		}
		if (self.type == PICKUP_COIN) {
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32 + fntOffset, scrLine(148));
		}
		if (self.type == PICKUP_SHARD) {
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32 + fntOffset, scrLine(149));
		}
		if (self.type == PICKUP_E3TV) {
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 32 + fntOffset, scrLine(150));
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

void gml_Object_ItemGot_PreCreate_0(objects::ItemGot& self) {
	event_inherited();
}

void gml_Object_ItemGot_Step_2(objects::ItemGot& self) {
	for (auto& self : with<objects::enemy>()) {
		self.x = self.xprevious;
		self.y = self.yprevious;
	}
	for (auto& self : with<objects::Player>()) {
		self.spr = self.spr_attack;
		self.anm = 1;
		self.step = 0;
		self.speed = 0;
		self.can_shoot = 0;
		self.charge = 0;
		self.x = other.x + 8;
		self.y = other.y + 24;
	}
	if (self.ready == 1 && key_release(UberCont.key_attk)) {
		scrBlackFade();
		instance_destroy();
		for (auto& self : with<objects::Player>()) {
			self.can_shoot = 1;
		}
		GameCont.shake += 4;
		if (self.type == PICKUP_ITEM) {
			if (self.item == ITEM_CAMERA) {
				for (auto& self : with<objects::Photographer>()) {
					instance_destroy();
					instance_create(self.x, self.y, Photographer);
				}
				for (auto& self : with<objects::PhotoLaptop>()) {
					instance_destroy();
					instance_create(self.x, self.y, PhotoLaptop);
				}
			}
			if (self.item == ITEM_BROKEN_SWORD && (UberCont.plus == 0 || room == romBoss)) {
				instance_create(self.x, self.y, EndBoss);
			} else if (self.item == ITEM_SWORD || (self.item == ITEM_BROKEN_SWORD && UberCont.plus == 1 && room != romBoss)) {
				for (auto& self : with<objects::MusCont>()) {
					self.alarm[0] = 1;
				}
			}
		}
		for (auto& self : with<objects::SwordBreakPart>()) {
			instance_destroy();
		}
		if (!instance_exists(EndBoss)) {
			scrMusicContinueFade(1000);
		}
		snd_play(sndConfirmItem);
	}
}

}  // namespace minit
