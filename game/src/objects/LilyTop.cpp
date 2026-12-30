#include "minit/game.h"
#include "objects/LilyTop.h"
#include "objects/WaterWall.h"

namespace minit {

void gml_Object_LilyTop_Alarm_0(objects::LilyTop& self) {
	self.visible = true;
	self.image_speed = 0.2;
	if (UberCont.item_got[ITEM_FLIPPERS] == 0) {
		for (auto& self : with<objects::WaterWall>(instance_create(self.x - 8, self.y + 12, WaterWall))) {
			self.image_yscale = 1.5;
		}
		for (auto& self : with<objects::WaterWall>(instance_create(self.x + 40, self.y + 12, WaterWall))) {
			self.image_yscale = 1.5;
		}
	}
}

void gml_Object_LilyTop_Create_0(objects::LilyTop& self) {
	self.image_speed = 0;
}

void gml_Object_LilyTop_Other_7(objects::LilyTop& self) {
	self.image_speed = 0.05;
	if (self.sprite_index != sprLilyTopIdle) {
		snd_play(sndLily3);
	}
	self.sprite_index = sprLilyTopIdle;
}

void gml_Object_LilyTop_PreCreate_0(objects::LilyTop& self) {
	event_inherited();
}

}  // namespace minit
