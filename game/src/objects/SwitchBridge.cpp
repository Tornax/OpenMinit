#include "minit/game.h"
#include "objects/SwitchBridge.h"

namespace minit {

void gml_Object_SwitchBridge_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::SwitchBridge& self) {
	if (self.canpush == 1) {
		self.image_speed = 0.2;
		self.canpush = 0;
		snd_play(sndLeverCorrect);
		if (UberCont.quest_factorybridge == 0) {
			snd_play(sndBigBridgeOpen);
		}
		GameCont.shake += 1;
		UberCont.quest_factorybridge = 1;
	}
}

void gml_Object_SwitchBridge_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::SwitchBridge& self) {
	if (self.canpush == 1) {
		self.image_speed = 0.2;
		self.canpush = 0;
		snd_play(sndLeverCorrect);
		if (UberCont.quest_factorybridge == 0) {
			snd_play(sndBigBridgeOpen);
		}
		GameCont.shake += 1;
		UberCont.quest_factorybridge = 1;
	}
}

void gml_Object_SwitchBridge_Create_0(objects::SwitchBridge& self) {
	self.image_speed = 0;
	self.canpush = 1;
	if (UberCont.quest_factorybridge == 1) {
		self.image_index = self.image_number - 1;
		self.canpush = 0;
	}
	if (UberCont.plus == 1) {
		for (Scope self : with(instance_nearest(self.x, self.y, SwitchBroken))) {
			self.y -= 32;
		}
		self.y += 32;
	}
}

void gml_Object_SwitchBridge_Other_7(objects::SwitchBridge& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
	GameCont.shake += 2;
	sleep(10);
}

void gml_Object_SwitchBridge_PreCreate_0(objects::SwitchBridge& self) {
	event_inherited();
}

}  // namespace minit
