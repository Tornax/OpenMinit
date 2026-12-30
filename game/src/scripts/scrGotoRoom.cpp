#include "minit/game.h"

namespace minit {

void scrGotoRoom() {
	var dun;
	var lev;
	if (GameCont.mapdun == 1 && !(instance_exists(FORCEHOME) && GameCont.maphom == 1) && !(instance_exists(FORCEDUN) && GameCont.maphom == 1)) {
		lev = 2;
		dun = "dun";
	} else if (GameCont.maphom == 1) {
		lev = 1;
		dun = "hom";
	} else {
		lev = 0;
		dun = "rom";
	}
	self.demomap = "-1";
	self.consolemap = "-1";
	self.plusmap = "-1";
	var map = asset_get_index(string(dun) + string(GameCont.mapx) + "_" + string(GameCont.mapy));
	if (UberCont.demo == 1) {
		self.demomap = asset_get_index(string(dun) + string(GameCont.mapx) + "_" + string(GameCont.mapy) + "_DEMO");
	}
	if (UberCont.console == 1 || UberCont.speedrunmode == 1) {
		self.consolemap = asset_get_index(string(dun) + string(GameCont.mapx) + "_" + string(GameCont.mapy) + "_CONSOLE");
	}
	if (UberCont.plus == 1) {
		self.plusmap = asset_get_index(string(dun) + string(GameCont.mapx) + "_" + string(GameCont.mapy) + "_PLUS");
	}
	if (room_exists(self.demomap)) {
		room_goto(self.demomap);
	} else if (room_exists(self.consolemap)) {
		room_goto(self.consolemap);
		if (UberCont.area_visited[lev * UberCont.levMult + GameCont.mapx * UberCont.sawxMult + GameCont.mapy] == 0) {
			UberCont.area_visited[lev * UberCont.levMult + GameCont.mapx * UberCont.sawxMult + GameCont.mapy] = 1;
			UberCont.areas += 1;
		}
	} else if (room_exists(self.plusmap)) {
		room_goto(self.plusmap);
		if (UberCont.area_visited[lev * UberCont.levMult + GameCont.mapx * UberCont.sawxMult + GameCont.mapy] == 0) {
			UberCont.area_visited[lev * UberCont.levMult + GameCont.mapx * UberCont.sawxMult + GameCont.mapy] = 1;
			UberCont.areas += 1;
		}
	} else if (room_exists(map)) {
		room_goto(map);
		if (UberCont.area_visited[lev * UberCont.levMult + GameCont.mapx * UberCont.sawxMult + GameCont.mapy] == 0) {
			UberCont.area_visited[lev * UberCont.levMult + GameCont.mapx * UberCont.sawxMult + GameCont.mapy] = 1;
			UberCont.areas += 1;
		}
	} else if (GameCont.mapx >= 12) {
		GameCont.quest_oasis += 1;
		if (GameCont.quest_oasis > 4 && GameCont.mapx >= 13 && !(GameCont.mapx == 14 && GameCont.mapy < 7) && UberCont.item_got[ITEM_SWORD_THROW] == 0) {
			GameCont.quest_oasis = -100;
			room_goto(romOasis);
		} else {
			room_goto(romDesert);
		}
	} else {
		room_goto(romShark);
	}
}

}  // namespace minit
