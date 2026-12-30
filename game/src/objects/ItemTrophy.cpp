#include "minit/game.h"
#include "objects/ItemTrophy.h"

namespace minit {

void gml_Object_ItemTrophy_Create_0(objects::ItemTrophy& self) {
	self.item = ITEM_TROPHY;
	event_inherited();
}

void gml_Object_ItemTrophy_PreCreate_0(objects::ItemTrophy& self) {
	event_inherited();
}

}  // namespace minit
