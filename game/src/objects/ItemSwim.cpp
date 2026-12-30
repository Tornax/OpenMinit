#include "minit/game.h"
#include "objects/ItemSwim.h"

namespace minit {

void gml_Object_ItemSwim_Create_0(objects::ItemSwim& self) {
	self.item = ITEM_FLIPPERS;
	event_inherited();
}

void gml_Object_ItemSwim_PreCreate_0(objects::ItemSwim& self) {
	event_inherited();
}

}  // namespace minit
