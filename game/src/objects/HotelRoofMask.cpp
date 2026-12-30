#include "minit/game.h"
#include "objects/HotelRoofMask.h"

namespace minit {

void gml_Object_HotelRoofMask_Create_0(objects::HotelRoofMask& self) {
	self.image_speed = 0;
	self.image_index = 1;
	self.image_xscale = 8;
	self.image_yscale = 8;
}

void gml_Object_HotelRoofMask_PreCreate_0(objects::HotelRoofMask& self) {
	event_inherited();
}

}  // namespace minit
