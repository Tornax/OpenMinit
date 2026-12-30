#include "minit/game.h"
#include "objects/ItemSword.h"

namespace minit {

void gml_Object_ItemSword_Create_0(objects::ItemSword& self) {
	self.item = ITEM_SWORD;
	event_inherited();
	if (UberCont.plus == 1) {
		instance_create(self.x, self.y, ItemBrokenSword);
		instance_destroy();
	}
}

void gml_Object_ItemSword_PreCreate_0(objects::ItemSword& self) {
	event_inherited();
}

}  // namespace minit
