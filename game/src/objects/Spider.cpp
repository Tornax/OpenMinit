#include "minit/game.h"
#include "objects/Spider.h"

namespace minit {

void gml_Object_Spider_Alarm_0(objects::Spider& self) {
	if (self.runaway == 0) {
		self.alarm[0] = 60;
		if (self.speed == 0) {
			self.speed = 0.5;
			self.direction += 180;
		} else {
			self.speed = 0;
			self.alarm[0] += random(60);
		}
	}
}

void gml_Object_Spider_Collision_965a484f_386e_49cf_985c_e10cbe227622(objects::Spider& self) {
	if (self.vspeed > 0 && self.y > other.y - 2) {
		instance_create(self.x, self.y + 1, WaterSplash);
		instance_destroy();
	}
}

void gml_Object_Spider_Create_0(objects::Spider& self) {
	if (random(5) < 1) {
		self.sprite_index = sprSpiderM;
	}
	self.direction = choose(0, 180);
	self.alarm[0] = random(60) + 1;
	self.runaway = 0;
}

void gml_Object_Spider_PreCreate_0(objects::Spider& self) {
	event_inherited();
}

void gml_Object_Spider_Step_0(objects::Spider& self) {
	self.image_speed = self.speed / 5;
	if (distance_to_object(Player) < 24) {
		self.runaway = 1;
		self.speed = 0;
		self.vspeed = 1;
	}
}

}  // namespace minit
