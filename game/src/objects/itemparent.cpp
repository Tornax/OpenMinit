#include "minit/game.h"
#include "objects/ItemGot.h"
#include "objects/itemparent.h"

namespace minit {

void gml_Object_itemparent_Alarm_1(objects::itemparent& self) {
	if (self.item != ITEM_TROPHY) {
		self.alarm[1] = 20 + random(60);
		var roll = random(8);
		instance_create(self.x + 4 + random(8), self.y + 4 + roll, Sparkle);
	}
}

void gml_Object_itemparent_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::itemparent& self) {
	instance_destroy();
	for (auto& self : with<objects::ItemGot>(instance_create(other.x - 8, other.y - 24, ItemGot))) {
		self.type = PICKUP_ITEM;
		self.item = other.item;
		self.sprite_index = UberCont.item_spr[self.item];
	}
}

void gml_Object_itemparent_Create_0(objects::itemparent& self) {
	if (UberCont.item_got[self.item] == 1) {
		instance_destroy();
	}
	self.image_speed = 0.05;
	self.alarm[1] = 10;
}

void gml_Object_itemparent_PreCreate_0(objects::itemparent& self) {
	event_inherited();
}

}  // namespace minit
