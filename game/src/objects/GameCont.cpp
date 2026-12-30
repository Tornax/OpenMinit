#include "minit/game.h"
#include "objects/GameCont.h"
#include "objects/Player.h"

namespace minit {

void gml_Object_GameCont_Alarm_0(objects::GameCont& self) {
	if (self.screenshotting == 1 && room != romDesert && room != romShark) {
		if (self.mapdun == 1) {
			surface_save(application_surface, working_directory + "\\map\\dun_" + string(self.mapx) + "_" + string(self.mapy) + ".png");
		} else if (self.maphom == 1) {
			surface_save(application_surface, working_directory + "\\map\\hom_" + string(self.mapx) + "_" + string(self.mapy) + ".png");
		} else {
			surface_save(application_surface, working_directory + "\\map\\rom_" + string(self.mapx) + "_" + string(self.mapy) + ".png");
		}
	}
	self.screenshotting = 0;
}

void gml_Object_GameCont_Create_0(objects::GameCont& self) {
	self.maphom = 1;
	self.mapdun = 0;
	self.mapx = UberCont.startx;
	self.mapy = UberCont.starty;
	self.time = (60 - UberCont.plus * 20) * 60;
	if (UberCont.item_got[ITEM_CURSE] == 0) {
		self.time = 3540;
	}
	self.runtime = 0;
	self.shake = 0;
	if (UberCont.demo == 1 || UberCont.public_ == 1) {
		self.wantshots = 0;
	} else {
		self.wantshots = 1;
	}
	if (UberCont.console) {
		self.wantshots = 0;
	}
	self.screenshotting = 0;
	self.timestop = 0;
	self.nohud = 0;
	self.endstop = 0;
	self.quest_ceo[1] = 0;
	self.quest_ceo[2] = 0;
	self.quest_ceo[3] = 0;
	self.quest_ceo[4] = 0;
	self.quest_totalceo = 0;
	self.quest_maxceo = 4;
	self.quest_plantwater = 0;
	self.quest_crabkills = 0;
	self.quest_oasis = 0;
	self.quest_grinder = 0;
	self.quest_jukeboxon = 0;
	self.jukepos = round(random(60)) * 60;
	self.px = 168;
	self.py = 120;
	if (self.mapx == 12 && self.mapy == 7) {
		self.py = 64;
	}
	if (UberCont.speedrunmode == 1 && UberCont.item_got[ITEM_CURSE] == 0) {
		self.px = 152;
		self.py = 184;
	}
	if (!instance_exists(Credits)) {
		instance_create(self.px, self.py, Player);
	} else {
		self.timestop = 1;
	}
	var hom = "hom";
	self.demomap = "-1";
	if (UberCont.startx == 9 && UberCont.starty == 6) {
		hom = "dun";
		self.mapdun = 1;
	}
	if (UberCont.startx == 10 && UberCont.starty == 8) {
		hom = "hom";
		self.mapdun = 1;
	}
	if (instance_exists(Credits)) {
		room_goto(romCredits);
	} else if (UberCont.startx == 12 && (UberCont.starty == 7 || UberCont.starty == 6)) {
		if (UberCont.quest_boss == 2) {
			self.mapdun = 0;
			self.maphom = 0;
			self.timestop = 1;
			self.nohud = 1;
			room_goto(rom12_7);
		} else {
			room_goto(romBoss);
		}
	} else {
		var map = asset_get_index(string(hom) + string(UberCont.startx) + "_" + string(UberCont.starty));
		if (UberCont.demo == 1) {
			self.demomap = asset_get_index(string(hom) + string(GameCont.mapx) + "_" + string(GameCont.mapy) + "_DEMO");
		}
		if (room_exists(self.demomap)) {
			room_goto(self.demomap);
		} else if (UberCont.speedrunmode == 1 && UberCont.item_got[ITEM_CURSE] == 0) {
			self.mapx = 9;
			self.mapy = 11;
			self.maphom = 0;
			room_goto(rom9_11);
		} else if (room_exists(map)) {
			room_goto(map);
		} else {
			room_goto(hom10_10);
		}
	}
	audio_stop_all();
}

void gml_Object_GameCont_KeyPress_82(objects::GameCont& self) {
	if (UberCont.public_ == 0 || UberCont.cheats == 1) {
		game_restart();
	}
}

void gml_Object_GameCont_Other_4(objects::GameCont& self) {
	instance_create(self.x, self.y, TopCont);
	if (self.wantshots == 1) {
		self.screenshotting = 1;
		self.alarm[0] = 2;
	}
}

void gml_Object_GameCont_PreCreate_0(objects::GameCont& self) {
	event_inherited();
}

void gml_Object_GameCont_Step_0(objects::GameCont& self) {
	if (self.time > 0) {
		if (!instance_exists(ItemGot) && instance_exists(Player) && UberCont.item_got[ITEM_CURSE] == 1 && UberCont.mary == 0) {
			if (self.timestop == 0 && self.endstop == 0) {
				UberCont.time += 1;
				self.time -= 1;
			}
		}
	} else {
		for (auto& self : with<objects::Player>()) {
			self.my_health = 0;
		}
	}
	self.runtime += 1;
	if (!instance_exists(Credits)) {
		__view_set(VIEW_X, 0, (random(self.shake) - self.shake / 2) * UberCont.set_shake);
		__view_set(VIEW_Y, 0, (random(self.shake) - self.shake / 2) * UberCont.set_shake);
	}
	if (self.shake > 0) {
		self.shake -= 0.5;
	} else {
		self.shake = 0;
	}
	self.jukepos += 1;
}

}  // namespace minit
