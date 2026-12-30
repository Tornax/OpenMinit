#include "minit/game.h"
#include "objects/Fish.h"

namespace minit {

void gml_Object_Fish_Create_0(objects::Fish& self) {
	self.image_speed = 0.05;
	self.image_xscale = choose(1, -1);
	self.hspeed = random(0.5) * self.image_xscale;
	if (random(50) < 1) {
		self.sprite_index = sprFish8;
	} else {
		self.sprite_index = choose(sprFish1, sprFish2, sprFish3, sprFish4, sprFish5, sprFish6, sprFish7);
	}
	self.x = random(room_width);
	do {
		self.y = random(room_height);
	} while (!(self.y < 64 || self.y > 112));
}

void gml_Object_Fish_Other_0(objects::Fish& self) {
	if (self.x > room_width) {
		self.x -= room_width;
	}
	if (self.x < 0) {
		self.x += room_width;
	}
}

void gml_Object_Fish_PreCreate_0(objects::Fish& self) {
	event_inherited();
}

}  // namespace minit
