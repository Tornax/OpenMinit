#include "minit/game.h"
#include "objects/LilRat.h"

namespace minit {

void gml_Object_LilRat_Create_0(objects::LilRat& self) {
	self.image_speed = 0.1;
	self.runaway = 0;
}

void gml_Object_LilRat_PreCreate_0(objects::LilRat& self) {
	event_inherited();
}

void gml_Object_LilRat_Step_0(objects::LilRat& self) {
	if (distance_to_object(Player) < 64 || self.runaway > 0) {
		self.runaway += 1;
	}
	if (self.runaway > 120 || distance_to_object(Player) < 16) {
		self.sprite_index = sprLilRatRun;
		self.hspeed = -2.5;
	}
}

}  // namespace minit
