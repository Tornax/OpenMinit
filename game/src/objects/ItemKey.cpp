#include "minit/game.h"
#include "objects/ItemKey.h"

namespace minit {

void gml_Object_ItemKey_Create_0(objects::ItemKey& self) {
	self.item = ITEM_LIGHTHOUSE_KEY;
	event_inherited();
}

void gml_Object_ItemKey_PreCreate_0(objects::ItemKey& self) {
	event_inherited();
}

}  // namespace minit
