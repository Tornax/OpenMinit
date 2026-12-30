#include "minit/game.h"
#include "objects/ItemMegaSword.h"
#include "objects/Smith.h"

namespace minit {

void gml_Object_ItemMegaSword_Create_0(objects::ItemMegaSword& self) {
	self.item = ITEM_MEGA_SWORD;
	event_inherited();
}

void gml_Object_ItemMegaSword_Destroy_0(objects::ItemMegaSword& self) {
	UberCont.quest_smith = 2;
	instance_create(168, 104, ConvReverser);
	for (auto& self : with<objects::Smith>()) {
		instance_destroy();
		instance_create(self.x, self.y, Smith);
	}
}

void gml_Object_ItemMegaSword_PreCreate_0(objects::ItemMegaSword& self) {
	event_inherited();
}

}  // namespace minit
