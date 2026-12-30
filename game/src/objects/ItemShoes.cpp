#include "minit/game.h"
#include "objects/ItemShoes.h"

namespace minit {

void gml_Object_ItemShoes_Create_0(objects::ItemShoes& self) {
	self.item = ITEM_FAST_SHOES;
	event_inherited();
}

void gml_Object_ItemShoes_PreCreate_0(objects::ItemShoes& self) {
	event_inherited();
}

}  // namespace minit
