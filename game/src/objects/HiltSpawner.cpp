#include "minit/game.h"
#include "objects/HiltPart.h"
#include "objects/HiltSpawner.h"

namespace minit {

void gml_Object_HiltSpawner_Alarm_0(objects::HiltSpawner& self) {
	for (auto& self : with<objects::HiltPart>(instance_create(self.x, self.y, HiltPart))) {
		self.creator = other.id;
		self.sprite_index = other.sprite_index;
	}
	self.alarm[0] = 60;
}

void gml_Object_HiltSpawner_Alarm_1(objects::HiltSpawner& self) {
	for (int count = repeats(10); count > 0; count--) {
		for (auto& self : with<objects::HiltPart>(instance_create(self.x, self.y, HiltPart))) {
			self.creator = other.id;
			self.sprite_index = other.sprite_index;
		}
		for (int count = repeats(60); count > 0; count--) {
			for (auto& self : with<objects::HiltPart>()) {
				if (self.creator == other.id) {
					event_perform(ev_step, ev_step_normal);
				}
			}
		}
	}
	event_perform(ev_alarm, 0);
}

void gml_Object_HiltSpawner_Create_0(objects::HiltSpawner& self) {
	self.alarm[1] = 1;
}

void gml_Object_HiltSpawner_PreCreate_0(objects::HiltSpawner& self) {
	event_inherited();
}

}  // namespace minit
