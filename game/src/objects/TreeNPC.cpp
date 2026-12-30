#include "minit/game.h"
#include "objects/TreeNPC.h"
#include "objects/TreePart.h"

namespace minit {

void gml_Object_TreeNPC_Create_0(objects::TreeNPC& self) {
	event_inherited();
	self.my_text = "HI I'M THE TREE NPC!";
	self.my_wtxt = "...";
	self.my_htxt = "I'M NOT A TREE!";
	self.my_idle = sprTiny;
	self.my_talk = sprTinyTalk;
	self.snd_name = "sndLilcritter";
}

void gml_Object_TreeNPC_PreCreate_0(objects::TreeNPC& self) {
	event_inherited();
}

void gml_Object_TreeNPC_Step_0(objects::TreeNPC& self) {
	for (auto& self : with<objects::TreePart>()) {
		if (self.sprite_index == sprTree3Top || self.sprite_index == sprTree3TopNoLeaves) {
			other.x = self.x;
			other.y = self.y - 6;
		}
	}
	if (!instance_exists(TreePart) && UberCont.item_got[ITEM_BASEMENT_KEY] == 0 && !instance_exists(ItemBasement) && !instance_exists(ItemGot)) {
		instance_create(Player.x, Player.y, ItemBasement);
	}
	event_inherited();
}

}  // namespace minit
