#include "minit/game.h"
#include "objects/Player.h"
#include "objects/Sword.h"
#include "objects/SwordBreak.h"
#include "objects/SwordBreakPart.h"

namespace minit {

void gml_Object_SwordBreak_Alarm_0(objects::SwordBreak& self) {
	for (auto& self : with<objects::SwordBreakPart>()) {
		instance_destroy();
	}
	instance_create(Player.x - 8, Player.y - 8, ItemBrokenSword);
	instance_destroy();
}

void gml_Object_SwordBreak_Alarm_1(objects::SwordBreak& self) {
	snd_play(sndSwordShatter);
}

void gml_Object_SwordBreak_Create_0(objects::SwordBreak& self) {
	if (UberCont.item_got[ITEM_BROKEN_SWORD] == 1) {
		UberCont.items -= 1;
		UberCont.item_got[ITEM_BROKEN_SWORD] = 0;
	}
	GameCont.timestop = 1;
	GameCont.nohud = 1;
	Player.wep = WEP_NONE;
	snd_play(sndSwordShatterIntro);
	for (auto& self : with<objects::Sword>()) {
		self.dir = 0;
		for (int count = repeats(6); count > 0; count--) {
			for (auto& self : with<objects::SwordBreakPart>(instance_create(self.x, self.y, SwordBreakPart))) {
				self.image_yscale = other.image_yscale;
				self.image_angle = other.image_angle;
				self.image_index = other.dir;
			}
			self.dir += 1;
		}
		self.visible = false;
	}
	self.alarm[0] = 300;
	self.alarm[1] = 120;
	audio_stop_sound(ambFinalFight);
	scrMusicPause();
}

void gml_Object_SwordBreak_Draw_0(objects::SwordBreak& self) {
	draw_set_color(c_black);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0), false);
}

void gml_Object_SwordBreak_PreCreate_0(objects::SwordBreak& self) {
	event_inherited();
}

void gml_Object_SwordBreak_Step_0(objects::SwordBreak& self) {
	for (auto& self : with<objects::Player>()) {
		if (UberCont.mary == 1) {
			self.spr = sprMaryAttack;
		} else {
			self.spr = sprPlayerAttack;
		}
		self.can_shoot = 0;
		self.speed = 0;
	}
}

}  // namespace minit
