#include "minit/game.h"
#include "objects/BossPart3.h"
#include "objects/BossSpin.h"

namespace minit {

void gml_Object_BossSpin_Alarm_0(objects::BossSpin& self) {
	instance_destroy();
	for (auto& self : with<objects::BossPart3>()) {
		self.sprite_index = sprBossPart3;
	}
	snd_play(sndFinalbossAirLoop);
}

void gml_Object_BossSpin_Create_0(objects::BossSpin& self) {
	self.alarm[0] = 180;
	for (auto& self : with<objects::BossPart3>()) {
		self.dist = 10;
		self.sprite_index = sprBossPart3Cut;
	}
	snd_play(sndFinalbossGroundLoop);
}

void gml_Object_BossSpin_PreCreate_0(objects::BossSpin& self) {
	event_inherited();
}

void gml_Object_BossSpin_Step_0(objects::BossSpin& self) {
	if (instance_exists(self.creator)) {
		self.x = at(self.creator).x;
		self.y = at(self.creator).y;
	}
}

}  // namespace minit
