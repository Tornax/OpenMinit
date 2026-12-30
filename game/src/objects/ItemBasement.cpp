#include "minit/game.h"
#include "objects/ItemBasement.h"

namespace minit {

void gml_Object_ItemBasement_Create_0(objects::ItemBasement& self) {
	self.item = ITEM_BASEMENT_KEY;
	event_inherited();
}

void gml_Object_ItemBasement_PreCreate_0(objects::ItemBasement& self) {
	event_inherited();
}

}  // namespace minit
