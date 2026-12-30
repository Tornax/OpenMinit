#include "minit/game.h"

namespace minit {

void scrGotoRoomSpecific(any argument0) {
	var lev;
	if (GameCont.mapdun == 1) {
		lev = 2;
		var dun = "dun";
	} else if (GameCont.maphom == 1) {
		lev = 1;
		var dun = "hom";
	} else {
		lev = 0;
		var dun = "rom";
	}
	var map = argument0;
	if (room_exists(map)) {
		room_goto(map);
		if (UberCont.area_visited[lev * UberCont.levMult + GameCont.mapx * UberCont.sawxMult + GameCont.mapy] == 0) {
			UberCont.area_visited[lev * UberCont.levMult + GameCont.mapx * UberCont.sawxMult + GameCont.mapy] = 1;
			UberCont.areas += 1;
		}
	}
}

}  // namespace minit
