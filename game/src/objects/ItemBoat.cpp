#include "minit/game.h"
#include "objects/ItemBoat.h"

namespace minit {

void gml_Object_ItemBoat_Create_0(objects::ItemBoat& self) {
	self.item = ITEM_BOATWOOD;
	event_inherited();
}

void gml_Object_ItemBoat_PreCreate_0(objects::ItemBoat& self) {
	event_inherited();
}

}  // namespace minit
