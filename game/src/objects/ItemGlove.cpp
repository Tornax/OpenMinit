#include "minit/game.h"
#include "objects/ItemGlove.h"

namespace minit {

void gml_Object_ItemGlove_Create_0(objects::ItemGlove& self) {
	self.item = ITEM_GARDENING_GLOVES;
	event_inherited();
}

void gml_Object_ItemGlove_PreCreate_0(objects::ItemGlove& self) {
	event_inherited();
}

}  // namespace minit
