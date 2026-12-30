#include "minit/game.h"
#include "objects/ItemGrinder.h"

namespace minit {

void gml_Object_ItemGrinder_Create_0(objects::ItemGrinder& self) {
	self.item = ITEM_GRINDER;
	event_inherited();
}

void gml_Object_ItemGrinder_PreCreate_0(objects::ItemGrinder& self) {
	event_inherited();
}

}  // namespace minit
