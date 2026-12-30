#include "minit/game.h"
#include "objects/ItemCoffee.h"

namespace minit {

void gml_Object_ItemCoffee_Create_0(objects::ItemCoffee& self) {
	self.item = ITEM_COFFEE;
	event_inherited();
}

void gml_Object_ItemCoffee_PreCreate_0(objects::ItemCoffee& self) {
	event_inherited();
}

}  // namespace minit
