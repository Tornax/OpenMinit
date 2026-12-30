#include "minit/game.h"
#include "objects/CEOCage.h"
#include "objects/Rescue3.h"

namespace minit {

void gml_Object_Rescue3_Create_0(objects::Rescue3& self) {
	event_inherited();
	self.num = 3;
	self.my_text = scrLine(522);
	self.my_wtxt = scrLine(523);
	self.my_htxt = scrLine(524);
	self.my_idle = sprCEO;
	self.my_talk = sprCEOTalk;
	self.snd_name = "sndSadcat";
	for (auto& self : with<objects::CEOCage>(instance_create(self.x, self.y, CEOCage))) {
		self.num = other.num;
		if (GameCont.quest_ceo[self.num] == 1) {
			instance_destroy();
		}
	}
	if (GameCont.quest_totalceo == GameCont.quest_maxceo || UberCont.quest_boss == 2) {
		instance_destroy();
	}
}

void gml_Object_Rescue3_PreCreate_0(objects::Rescue3& self) {
	event_inherited();
}

}  // namespace minit
