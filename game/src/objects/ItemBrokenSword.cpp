#include "minit/game.h"
#include "objects/ItemBrokenSword.h"
#include "objects/MakeThorsten0.h"

namespace minit {

void gml_Object_ItemBrokenSword_Create_0(objects::ItemBrokenSword& self) {
	self.item = ITEM_BROKEN_SWORD;
	event_inherited();
}

void gml_Object_ItemBrokenSword_Destroy_0(objects::ItemBrokenSword& self) {
	for (auto& self : with<objects::MakeThorsten0>()) {
		if (!instance_exists(thorsten) && UberCont.thor_got[0] == 0) {
			self.alarm[0] = 180;
		}
	}
}

void gml_Object_ItemBrokenSword_PreCreate_0(objects::ItemBrokenSword& self) {
	event_inherited();
}

}  // namespace minit
