#include "minit/game.h"
#include "objects/ItemWateringCan.h"

namespace minit {

void gml_Object_ItemWateringCan_Create_0(objects::ItemWateringCan& self) {
	self.item = ITEM_WATERING_CAN;
	event_inherited();
}

void gml_Object_ItemWateringCan_PreCreate_0(objects::ItemWateringCan& self) {
	event_inherited();
}

}  // namespace minit
