#include "minit/game.h"
#include "objects/FakeTrophy.h"

namespace minit {

void gml_Object_FakeTrophy_Alarm_1(objects::FakeTrophy& self) {
	self.alarm[1] = 20 + random(60);
	var roll = random(8);
	instance_create(self.x + 4 + random(8), self.y + 4 + roll, Sparkle);
}

void gml_Object_FakeTrophy_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::FakeTrophy& self) {
	instance_destroy();
	instance_create(self.x + 8, self.y + 8, Explosion);
}

void gml_Object_FakeTrophy_Create_0(objects::FakeTrophy& self) {
	self.alarm[1] = 20 + random(60);
}

void gml_Object_FakeTrophy_PreCreate_0(objects::FakeTrophy& self) {
	event_inherited();
}

}  // namespace minit
