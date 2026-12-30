#include "minit/game.h"
#include "objects/FactoryGuard.h"

namespace minit {

void gml_Object_FactoryGuard_Collision_a51b5607_ce48_4949_963d_78d7648b7b6c(objects::FactoryGuard& self) {
	UberCont.quest_photoguard = 1;
}

void gml_Object_FactoryGuard_Create_0(objects::FactoryGuard& self) {
	event_inherited();
	self.my_text = scrLine(492);
	if (instance_exists(Player)) {
		if (Player.x > self.x) {
			self.my_text = scrLine(493);
		}
		if (Player.wep == WEP_CAMERA || UberCont.quest_photoguard == 1 || UberCont.item_got[ITEM_PRESS_PASS] == 1) {
			self.x -= 18;
			self.y -= 16;
			UberCont.quest_photoguard = 1;
			self.my_text = scrLine(494);
		}
	}
	self.my_wtxt = scrLine(495);
	self.my_htxt = scrLine(496);
	self.my_idle = sprFactoryGuard;
	self.my_talk = sprFactoryGuardTalk;
	self.snd_name = "sndFactoryguard";
}

void gml_Object_FactoryGuard_PreCreate_0(objects::FactoryGuard& self) {
	event_inherited();
}

}  // namespace minit
