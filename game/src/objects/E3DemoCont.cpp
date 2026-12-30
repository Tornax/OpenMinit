#include "minit/game.h"
#include "objects/E3DemoCont.h"

namespace minit {

void gml_Object_E3DemoCont_Alarm_0(objects::E3DemoCont& self) {
	if (instance_exists(Player)) {
		if (self.step == 0) {
			snd_play(sndLogo);
			Player.wep = WEP_SWORD;
			Player.my_health = Player.maxhealth;
			snd_play(sndTeleport);
			UberCont.item_got[ITEM_FLIPPERS] = 1;
			GameCont.time = 1320;
			Player.x = 168;
			Player.y = 176;
			GameCont.mapx = 14;
			GameCont.mapy = 10;
			GameCont.maphom = 0;
			GameCont.mapdun = 0;
			room_goto(rom14_10_DEMO);
			self.alarm[0] = 120;
		}
		if (self.step == 2) {
			Player.wep = WEP_WATERING_CAN;
			snd_play(sndTeleport);
			GameCont.time = 2760;
			Player.x = 160;
			Player.y = 80;
			GameCont.mapx = 9;
			GameCont.mapy = 6;
			room_goto(rom9_6_DEMO);
			self.alarm[0] = 110;
		}
		if (self.step == 1) {
			UberCont.item_got[ITEM_FLIPPERS] = 1;
			snd_play(sndTeleport);
			Player.wep = WEP_SWORD;
			GameCont.time = 900;
			Player.x = 208;
			Player.y = 96;
			GameCont.mapx = 10;
			GameCont.mapy = 9;
			GameCont.maphom = 1;
			room_goto(hom10_9);
			self.alarm[0] = 120;
		}
		if (self.step == 3) {
			Player.wep = WEP_SWORD;
			snd_play(sndTeleport);
			GameCont.time = 1860;
			Player.x = 168;
			Player.y = 128;
			GameCont.mapx = 9;
			GameCont.mapy = 5;
			room_goto(rom9_5_DEMO);
			self.alarm[0] = 210;
		}
		if (self.step == 4) {
			Player.wep = WEP_SWORD;
			snd_play(sndTeleport);
			GameCont.time = 300;
			Player.x = 64;
			Player.y = 192;
			GameCont.mapx = 10;
			GameCont.mapy = 20;
			GameCont.maphom = 0;
			room_goto(romShark);
		}
		self.step += 1;
		Player.hurt = 0;
		scrBlackFade();
	}
}

void gml_Object_E3DemoCont_Create_0(objects::E3DemoCont& self) {
	self.step = 1;
	self.alarm[0] = 30;
}

void gml_Object_E3DemoCont_PreCreate_0(objects::E3DemoCont& self) {
	event_inherited();
}

void gml_Object_E3DemoCont_Step_0(objects::E3DemoCont& self) {
	if (instance_exists(ItemGot) && self.alarm[0] > 1) {
		self.alarm[0] += 1;
	}
	if (!instance_exists(Player) && UberCont.item_got[ITEM_FLIPPERS] == 1) {
		UberCont.item_got[ITEM_FLIPPERS] = 0;
	}
	if (instance_exists(Player)) {
		if (Player.my_health <= 1 && self.step == 3 && self.alarm[0] > 10) {
			self.alarm[0] = 10;
		}
	}
	if (instance_exists(ItemGot)) {
		self.alarm[0] = 2;
	}
}

}  // namespace minit
