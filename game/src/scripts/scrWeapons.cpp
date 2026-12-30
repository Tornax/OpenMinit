#include "minit/game.h"

namespace minit {

void scrWeapons() {
	self.weap_nam[WEP_NONE] = scrLine(126);
	self.weap_spr[WEP_NONE] = sprNone;
	self.weap_nam[WEP_SWORD] = scrLine(127);
	self.weap_spr[WEP_SWORD] = sprItemSword;
	if (UberCont.item_got[ITEM_MEGA_SWORD] == 1 && UberCont.quest_boss != 2) {
		self.weap_spr[WEP_SWORD] = sprItemMegaSword;
	} else if (UberCont.item_got[ITEM_BROKEN_SWORD] == 1) {
		self.weap_spr[WEP_SWORD] = sprItemBrokenSword;
	}
	self.weap_nam[WEP_WATERING_CAN] = scrLine(128);
	self.weap_spr[WEP_WATERING_CAN] = sprItemWateringCan;
	self.weap_nam[WEP_CAMERA] = scrLine(129);
	self.weap_spr[WEP_CAMERA] = sprItemCamera;
	self.weap_nam[WEP_BONE] = scrLine(130);
	self.weap_spr[WEP_BONE] = sprItemBone;
	if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
		self.weap_spr[WEP_SWORD] = sprItemMegaSword;
	}
	if (UberCont.item_got[ITEM_FIRE_EXTINGUISHER] == 1) {
		self.weap_spr[WEP_WATERING_CAN] = sprItemExtinguisher;
	}
}

}  // namespace minit
