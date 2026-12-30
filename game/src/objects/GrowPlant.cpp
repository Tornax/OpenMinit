#include "minit/game.h"
#include "objects/DropSplash.h"
#include "objects/GrowPlant.h"
#include "objects/HealthUp.h"

namespace minit {

void gml_Object_GrowPlant_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::GrowPlant& self) {
	if (GameCont.quest_plantwater == 0 && UberCont.quest_plantlevel < 3 && UberCont.hpup_got[0] == 0) {
		GameCont.quest_plantwater = 1;
		UberCont.quest_plantlevel += 1;
		snd_play(sndPlantGrow);
		self.ang = random(360);
		for (int count = repeats(6); count > 0; count--) {
			for (auto& self : with<objects::DropSplash>(instance_create(self.x + 7, self.y, DropSplash))) {
				motion_add(other.ang, 1);
			}
			self.ang += 60;
		}
		self.image_index += 1;
		if (self.image_index == 3) {
			snd_play(sndPlantFinished);
			for (auto& self : with<objects::HealthUp>(instance_create(self.x, self.y - 14, HealthUp))) {
				self.num = 0;
			}
		}
	}
}

void gml_Object_GrowPlant_Create_0(objects::GrowPlant& self) {
	self.image_speed = 0;
	self.image_index = UberCont.quest_plantlevel;
	if (self.image_index == 3 && GameCont.quest_plantwater == 0 && UberCont.hpup_got[0] == 0) {
		for (auto& self : with<objects::HealthUp>(instance_create(self.x, self.y - 14, HealthUp))) {
			self.num = 0;
		}
	}
	if (UberCont.hpup_got[0] == 1) {
		self.image_index = 3;
	}
}

void gml_Object_GrowPlant_PreCreate_0(objects::GrowPlant& self) {
	event_inherited();
}

}  // namespace minit
