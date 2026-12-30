#include "minit/game.h"
#include "objects/WateringCanSpawn.h"
#include "objects/weppickup.h"

namespace minit {

void gml_Object_WateringCanSpawn_Alarm_0(objects::WateringCanSpawn& self) {
	instance_destroy();
	UberCont.wepsnew = 0;
}

void gml_Object_WateringCanSpawn_Create_0(objects::WateringCanSpawn& self) {
	if (!instance_exists(Player)) {
		instance_destroy();
		return;
	}
	if (UberCont.item_got[ITEM_WATERING_CAN] == 1 && !place_meeting(self.x, self.y, weppickup) && Player.wep != WEP_WATERING_CAN && UberCont.startx == GameCont.mapx && UberCont.starty == GameCont.mapy) {
		for (auto& self : with<objects::weppickup>(instance_create(self.x + 16, self.y, weppickup))) {
			self.image_xscale = -1;
			self.wep = WEP_WATERING_CAN;
		}
	}
	self.alarm[0] = 10;
}

void gml_Object_WateringCanSpawn_PreCreate_0(objects::WateringCanSpawn& self) {
	event_inherited();
}

}  // namespace minit
