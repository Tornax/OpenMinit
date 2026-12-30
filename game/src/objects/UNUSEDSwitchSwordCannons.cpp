#include "minit/game.h"
#include "objects/UNUSEDSwitchSwordCannons.h"

namespace minit {

void gml_Object_UNUSEDSwitchSwordCannons_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::UNUSEDSwitchSwordCannons& self) {
	if (self.canpush == 1) {
		self.image_speed = 0.2;
		self.canpush = 0;
		snd_play(sndLeverCorrect);
		GameCont.shake += 1;
		UberCont.quest_swordcannon = 1;
	}
}

void gml_Object_UNUSEDSwitchSwordCannons_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::UNUSEDSwitchSwordCannons& self) {
	if (self.canpush == 1) {
		self.image_speed = 0.2;
		self.canpush = 0;
		snd_play(sndLeverCorrect);
		GameCont.shake += 1;
		UberCont.quest_swordcannon = 1;
	}
}

void gml_Object_UNUSEDSwitchSwordCannons_Create_0(objects::UNUSEDSwitchSwordCannons& self) {
	self.image_speed = 0;
	self.canpush = 1;
	if (UberCont.quest_swordcannon == 1) {
		self.image_index = self.image_number - 1;
		self.canpush = 0;
	}
}

void gml_Object_UNUSEDSwitchSwordCannons_Other_7(objects::UNUSEDSwitchSwordCannons& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
	GameCont.shake += 2;
	sleep(10);
}

void gml_Object_UNUSEDSwitchSwordCannons_PreCreate_0(objects::UNUSEDSwitchSwordCannons& self) {
	event_inherited();
}

}  // namespace minit
