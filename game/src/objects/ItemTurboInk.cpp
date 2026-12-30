#include "minit/game.h"
#include "objects/ItemTurboInk.h"

namespace minit {

void gml_Object_ItemTurboInk_Create_0(objects::ItemTurboInk& self) {
	self.item = ITEM_TURBO_INK;
	event_inherited();
}

void gml_Object_ItemTurboInk_PreCreate_0(objects::ItemTurboInk& self) {
	event_inherited();
}

}  // namespace minit
