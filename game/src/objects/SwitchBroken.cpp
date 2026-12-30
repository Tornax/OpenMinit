#include "minit/game.h"
#include "objects/ScubaAmbush.h"
#include "objects/SwitchBroken.h"

namespace minit {

void gml_Object_SwitchBroken_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::SwitchBroken& self) {
	if (self.canpush == 1) {
		self.image_speed = 0.2;
		self.canpush = 0;
		instance_create(self.x + 8, self.y + 8, Spark);
		GameCont.shake += 1;
		snd_play(sndLeverWrong);
		for (auto& self : with<objects::ScubaAmbush>()) {
			instance_destroy();
			if (!place_meeting(self.x, self.y, BoxFloat)) {
				instance_create(self.x - 8, self.y - 8, ScubaBandit);
			}
		}
	}
}

void gml_Object_SwitchBroken_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::SwitchBroken& self) {
	if (self.canpush == 1) {
		self.image_speed = 0.2;
		self.canpush = 0;
		instance_create(self.x + 8, self.y + 8, Spark);
		GameCont.shake += 1;
		snd_play(sndLeverWrong);
		for (auto& self : with<objects::ScubaAmbush>()) {
			instance_destroy();
			if (!place_meeting(self.x, self.y, BoxFloat)) {
				instance_create(self.x - 8, self.y - 8, ScubaBandit);
			}
		}
	}
}

void gml_Object_SwitchBroken_Create_0(objects::SwitchBroken& self) {
	self.image_speed = 0;
	self.canpush = 1;
}

void gml_Object_SwitchBroken_Other_7(objects::SwitchBroken& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
	GameCont.shake += 2;
	sleep(10);
}

void gml_Object_SwitchBroken_PreCreate_0(objects::SwitchBroken& self) {
	event_inherited();
}

}  // namespace minit
