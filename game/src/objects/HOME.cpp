#include "minit/game.h"
#include "objects/HOME.h"
#include "objects/HouseUnlock.h"
#include "objects/MusCont.h"

namespace minit {

void gml_Object_HOME_Alarm_0(objects::HOME& self) {
	snd_play(sndNewHome);
	scrMusicFadeOut(200);
	self.alarm[1] = 180;
}

void gml_Object_HOME_Alarm_1(objects::HOME& self) {
	for (auto& self : with<objects::MusCont>()) {
		self.target_gain = 0.6;
	}
	scrMusicContinueFade(1000);
}

void gml_Object_HOME_Other_4(objects::HOME& self) {
	if (UberCont.startx != GameCont.mapx && UberCont.starty != GameCont.mapy) {
		scrAchUnlock(ACH_HOME_OWNER);
		UberCont.startx = GameCont.mapx;
		UberCont.starty = GameCont.mapy;
		UberCont.wepsnew = 1;
		instance_create(self.x, self.y, HouseText);
		self.alarm[0] = 1;
		for (auto& self : with<objects::HouseUnlock>()) {
			instance_create(self.x, self.y, HouseFlyer);
			instance_create(self.x + self.image_xscale * 16 - 16, self.y + self.image_yscale * 16 - 16, HouseFlyer);
		}
	}
	if (GameCont.runtime < 5) {
		Player.x = self.x + 8;
		Player.y = self.y + 8;
		if (UberCont.tutorial == 0) {
			Player.x += 16;
		}
	}
}

void gml_Object_HOME_PreCreate_0(objects::HOME& self) {
	event_inherited();
}

}  // namespace minit
