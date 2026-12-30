#include "minit/game.h"
#include "objects/BeltD.h"
#include "objects/ConvReverser.h"
#include "objects/HiltPart.h"
#include "objects/HiltSpawner.h"

namespace minit {

void gml_Object_ConvReverser_Alarm_0(objects::ConvReverser& self) {
	instance_destroy();
	if (UberCont.quest_smith == 2) {
		for (auto& self : with<objects::HiltPart>()) {
			instance_destroy();
		}
		for (auto& self : with<objects::BeltD>()) {
			instance_destroy();
			instance_create(self.x, self.y, BeltU);
		}
		for (Scope self : with(instance_nearest(self.x, self.y, HiltSpawner))) {
			instance_destroy();
		}
		for (auto& self : with<objects::HiltSpawner>(instance_create(self.x, self.y, HiltSpawner))) {
			self.sprite_index = sprSwordBelt;
		}
	}
}

void gml_Object_ConvReverser_Create_0(objects::ConvReverser& self) {
	self.alarm[0] = 2;
}

void gml_Object_ConvReverser_PreCreate_0(objects::ConvReverser& self) {
	event_inherited();
}

}  // namespace minit
