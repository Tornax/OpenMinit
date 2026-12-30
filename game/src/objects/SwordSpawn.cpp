#include "minit/game.h"
#include "objects/SwordSpawn.h"
#include "objects/weppickup.h"

namespace minit {

void gml_Object_SwordSpawn_Alarm_0(objects::SwordSpawn& self) {
	instance_destroy();
	UberCont.wepsnew = 0;
}

void gml_Object_SwordSpawn_Create_0(objects::SwordSpawn& self) {
	if (!instance_exists(Player)) {
		instance_destroy();
		return;
	}
	if (UberCont.item_got[ITEM_SWORD] == 1 && !place_meeting(self.x, self.y, weppickup) && Player.wep != WEP_SWORD && UberCont.startx == GameCont.mapx && UberCont.starty == GameCont.mapy && !UberCont.quest_smith == 1) {
		for (auto& self : with<objects::weppickup>(instance_create(self.x + 16, self.y, weppickup))) {
			self.image_xscale = -1;
			self.wep = WEP_SWORD;
		}
	}
	self.alarm[0] = 10;
}

void gml_Object_SwordSpawn_PreCreate_0(objects::SwordSpawn& self) {
	event_inherited();
}

}  // namespace minit
