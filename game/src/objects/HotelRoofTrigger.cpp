#include "minit/game.h"
#include "objects/HotelRoofTrigger.h"

namespace minit {

void gml_Object_HotelRoofTrigger_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::HotelRoofTrigger& self) {
	if (other.y < self.y + 8) {
		HotelRoof.visible = false;
		HotelRoofMask.image_index = 0;
	} else {
		HotelRoof.visible = true;
		HotelRoofMask.image_index = 1;
	}
}

void gml_Object_HotelRoofTrigger_PreCreate_0(objects::HotelRoofTrigger& self) {
	event_inherited();
}

}  // namespace minit
