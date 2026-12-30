#include "minit/game.h"
#include "objects/Seagull.h"
#include "objects/SeagullFly.h"

namespace minit {

void gml_Object_Seagull_Alarm_0(objects::Seagull& self) {
	for (auto& self : with<objects::SeagullFly>(instance_create(self.x, self.y, SeagullFly))) {
		self.image_xscale = other.image_xscale;
	}
	instance_destroy();
}

void gml_Object_Seagull_Create_0(objects::Seagull& self) {
	self.image_speed = 0.1;
	self.runaway = 0;
	self.image_xscale = choose(1, -1);
}

void gml_Object_Seagull_PreCreate_0(objects::Seagull& self) {
	event_inherited();
}

void gml_Object_Seagull_Step_0(objects::Seagull& self) {
	if ((distance_to_object(Player) < 64 || instance_exists(SeagullFly)) && self.runaway == 0) {
		self.alarm[0] = 20 + random(10);
		self.runaway = 1;
	}
}

}  // namespace minit
