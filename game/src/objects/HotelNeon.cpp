#include "minit/game.h"
#include "objects/HotelNeon.h"

namespace minit {

void gml_Object_HotelNeon_Alarm_0(objects::HotelNeon& self) {
	self.alarm[0] = 6;
	if (self.image_index == 1) {
		self.image_index = 0;
	} else if (random(15) < 1) {
		self.image_index = 1;
	}
}

void gml_Object_HotelNeon_Create_0(objects::HotelNeon& self) {
	self.image_speed = 0;
	self.alarm[0] = 6;
}

void gml_Object_HotelNeon_PreCreate_0(objects::HotelNeon& self) {
	event_inherited();
}

}  // namespace minit
