#include "minit/game.h"
#include "objects/ItemExtinguisher.h"

namespace minit {

void gml_Object_ItemExtinguisher_Create_0(objects::ItemExtinguisher& self) {
	self.item = ITEM_FIRE_EXTINGUISHER;
	event_inherited();
}

void gml_Object_ItemExtinguisher_PreCreate_0(objects::ItemExtinguisher& self) {
	event_inherited();
}

}  // namespace minit
