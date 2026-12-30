#include "minit/game.h"
#include "objects/ConvCont.h"
#include "objects/DeadBelt.h"
#include "objects/belt.h"

namespace minit {

void gml_Object_ConvCont_Alarm_0(objects::ConvCont& self) {
	instance_destroy();
	if (UberCont.quest_convright == 1) {
		for (auto& self : with<objects::belt>()) {
			if (self.x > 192) {
				instance_destroy();
				for (auto& self : with<objects::DeadBelt>(instance_create(self.x, self.y, DeadBelt))) {
					self.image_index = other.image_index;
					self.sprite_index = other.sprite_index;
				}
			}
		}
	}
	if (UberCont.quest_convleft == 1) {
		for (auto& self : with<objects::belt>()) {
			if (self.x < 128) {
				instance_destroy();
				for (auto& self : with<objects::DeadBelt>(instance_create(self.x, self.y, DeadBelt))) {
					self.image_index = other.image_index;
					self.sprite_index = other.sprite_index;
				}
			}
		}
	}
}

void gml_Object_ConvCont_Create_0(objects::ConvCont& self) {
	self.alarm[0] = 2;
}

void gml_Object_ConvCont_PreCreate_0(objects::ConvCont& self) {
	event_inherited();
}

}  // namespace minit
