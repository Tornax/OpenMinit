#include "minit/game.h"
#include "objects/TempleDeaths.h"

namespace minit {

void gml_Object_TempleDeaths_Create_0(objects::TempleDeaths& self) {
	if (UberCont.quest_templed1 == 1) {
		instance_create(self.x + 48, self.y - 32, Tree1_3);
	} else {
		instance_create(self.x + 48, self.y - 32, Tree1_1);
	}
	if (UberCont.quest_templed2 == 1) {
		instance_create(self.x - 48, self.y - 32, Cactus);
		instance_create(self.x - 48 - 16, self.y - 32, Cactus);
		instance_create(self.x - 48 + 16, self.y - 32, Cactus);
		instance_create(self.x - 48, self.y - 32 - 16, Cactus);
		instance_create(self.x - 48, self.y - 32 + 16, Cactus);
	} else {
		instance_create(self.x - 48, self.y - 32, Cactus);
	}
	if (UberCont.quest_templed3 == 1) {
		instance_create(self.x - 48, self.y + 32, Tree4_3);
	} else {
		instance_create(self.x - 48, self.y + 32, Tree4_1);
	}
	if (UberCont.quest_templed4 == 1) {
		instance_create(self.x + 48, self.y + 32, Tree3_3);
	} else {
		instance_create(self.x + 48, self.y + 32, Tree3_1);
	}
	self.snd = 0;
}

void gml_Object_TempleDeaths_PreCreate_0(objects::TempleDeaths& self) {
	event_inherited();
}

void gml_Object_TempleDeaths_Step_0(objects::TempleDeaths& self) {
	if (instance_exists(PlayerDead)) {
		if (self.snd == 0) {
			self.snd = 1;
			snd_play(sndCreepySkeleton);
		}
		if (UberCont.startx == 10 && UberCont.starty == 10) {
			UberCont.quest_templed1 = 1;
		}
		if (UberCont.startx == 13 && UberCont.starty == 9) {
			UberCont.quest_templed2 = 1;
		}
		if (UberCont.startx == 9 && UberCont.starty == 6) {
			UberCont.quest_templed3 = 1;
		}
		if (UberCont.startx == 8 && UberCont.starty == 15) {
			UberCont.quest_templed4 = 1;
		}
	}
}

}  // namespace minit
