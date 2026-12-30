#include "minit/game.h"
#include "objects/Worm.h"

namespace minit {

void gml_Object_Worm_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03(objects::Worm& self) {
	self.hspeed = -self.hspeed;
	self.image_xscale = -self.image_xscale;
}

void gml_Object_Worm_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10(objects::Worm& self) {
	self.hspeed = -self.hspeed;
	self.image_xscale = -self.image_xscale;
}

void gml_Object_Worm_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Worm& self) {
	self.hspeed = -self.hspeed;
	self.image_xscale = -self.image_xscale;
}

void gml_Object_Worm_Create_0(objects::Worm& self) {
	self.image_xscale = choose(1, -1);
	self.hspeed = self.image_xscale / 8;
	self.image_speed = 0.05;
}

void gml_Object_Worm_PreCreate_0(objects::Worm& self) {
	event_inherited();
}

void gml_Object_Worm_Step_0(objects::Worm& self) {
	if (place_meeting(self.x, self.y, Player)) {
		if (place_free(self.x - self.hspeed, self.y)) {
			self.x -= self.hspeed;
		}
		self.image_index = 1;
	}
}

}  // namespace minit
