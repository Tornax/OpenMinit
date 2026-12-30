#include "minit/game.h"
#include "objects/ItemPressPass.h"

namespace minit {

void gml_Object_ItemPressPass_Create_0(objects::ItemPressPass& self) {
	self.item = ITEM_PRESS_PASS;
	event_inherited();
}

void gml_Object_ItemPressPass_PreCreate_0(objects::ItemPressPass& self) {
	event_inherited();
}

}  // namespace minit
