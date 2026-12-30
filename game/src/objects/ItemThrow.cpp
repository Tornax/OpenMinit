#include "minit/game.h"
#include "objects/ItemThrow.h"

namespace minit {

void gml_Object_ItemThrow_Create_0(objects::ItemThrow& self) {
	self.item = ITEM_SWORD_THROW;
	event_inherited();
}

void gml_Object_ItemThrow_PreCreate_0(objects::ItemThrow& self) {
	event_inherited();
}

}  // namespace minit
