#include "minit/game.h"
#include "objects/TreeBottom.h"
#include "objects/TreeKey.h"
#include "objects/TreePart.h"

namespace minit {

void gml_Object_TreeKey_Create_0(objects::TreeKey& self) {
	if (UberCont.item_got[ITEM_BASEMENT_KEY] == 1) {
		instance_destroy();
	}
}

void gml_Object_TreeKey_PreCreate_0(objects::TreeKey& self) {
	event_inherited();
}

void gml_Object_TreeKey_Step_0(objects::TreeKey& self) {
	for (auto& self : with<objects::TreePart>()) {
		if (self.sprite_index == sprTree3Top || self.sprite_index == sprTree3TopNoLeaves) {
			other.x = self.x;
			other.y = self.y - 6;
		}
	}
	for (auto& self : with<objects::TreeBottom>()) {
		if (self.sprite_index == sprTree3Top || self.sprite_index == sprTree3TopNoLeaves) {
			other.x = self.x;
			other.y = self.y - 6;
		}
	}
	if (!instance_exists(TreePart) && !instance_exists(TreeBottom)) {
		instance_destroy();
		instance_create(self.x, self.y + 8, ItemBasement);
	}
}

}  // namespace minit
