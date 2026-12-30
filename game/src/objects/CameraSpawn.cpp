#include "minit/game.h"
#include "objects/CameraSpawn.h"
#include "objects/weppickup.h"

namespace minit {

void gml_Object_CameraSpawn_Alarm_0(objects::CameraSpawn& self) {
	instance_destroy();
	UberCont.wepsnew = 0;
}

void gml_Object_CameraSpawn_Create_0(objects::CameraSpawn& self) {
	if (!instance_exists(Player)) {
		instance_destroy();
		return;
	}
	if (UberCont.item_got[ITEM_CAMERA] == 1 && !place_meeting(self.x, self.y, weppickup) && Player.wep != WEP_CAMERA && UberCont.startx == GameCont.mapx && UberCont.starty == GameCont.mapy) {
		for (auto& self : with<objects::weppickup>(instance_create(self.x + 16, self.y, weppickup))) {
			self.image_xscale = -1;
			self.wep = WEP_CAMERA;
		}
	}
	self.alarm[0] = 10;
}

void gml_Object_CameraSpawn_PreCreate_0(objects::CameraSpawn& self) {
	event_inherited();
}

}  // namespace minit
