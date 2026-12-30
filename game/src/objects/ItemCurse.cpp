#include "minit/game.h"
#include "objects/ItemCurse.h"

namespace minit {

void gml_Object_ItemCurse_Create_0(objects::ItemCurse& self) {
	self.item = ITEM_CURSE;
	event_inherited();
}

void gml_Object_ItemCurse_PreCreate_0(objects::ItemCurse& self) {
	event_inherited();
}

}  // namespace minit
