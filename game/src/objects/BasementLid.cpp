#include "minit/game.h"
#include "objects/BasementLid.h"

namespace minit {

void gml_Object_BasementLid_Create_0(objects::BasementLid& self) {
	self.image_speed = 0;
}

void gml_Object_BasementLid_Other_7(objects::BasementLid& self) {
	self.image_index = self.image_number - 1;
	self.image_speed = 0;
}

void gml_Object_BasementLid_PreCreate_0(objects::BasementLid& self) {
	event_inherited();
}

void gml_Object_BasementLid_Step_0(objects::BasementLid& self) {
	if (UberCont.item_got[ITEM_BASEMENT_KEY] == 1 && self.image_index == 0) {
		self.image_speed = 0.2;
		instance_create(self.x, self.y, StairsDown);
	}
}

}  // namespace minit
