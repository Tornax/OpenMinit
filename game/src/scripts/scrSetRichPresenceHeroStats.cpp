#include "minit/game.h"

namespace minit {

void scrSetRichPresenceHeroStats() {
	// Declared in the original but never used, name lost
	var unused1;
	var unused2;
	var unused3;
	var rich = "";
	if (self.type == PICKUP_ITEM) {
		scrFireXboxOneHeroStatsEvent("HSItems", UberCont.items / UberCont.total_item * 100);
		var itemName = string_replace_all(string(UberCont.item_id[self.item]), " ", "");
		show_debug_message(string(UberCont.item_nam[self.item]));
		show_debug_message(itemName);
		scrFireXboxOneHeroStatsEvent("RichPresenceLastItem", string(itemName));
		rich = "RPFoundItem";
	}
	if (self.type == PICKUP_HEART) {
		scrFireXboxOneHeroStatsEvent("HSHearts", UberCont.hpups / UberCont.total_hpup * 100);
		if (UberCont.hpups == 1) {
			rich = "RPOneHeart";
		} else {
			scrFireXboxOneHeroStatsEvent("NumberOfHearts", UberCont.hpups);
			rich = "RPMultipleHearts";
		}
	}
	if (self.type == PICKUP_COIN) {
		scrFireXboxOneHeroStatsEvent("HSCoins", UberCont.coins / UberCont.total_coin * 100);
		if (UberCont.coins == 1) {
			rich = "RPOneCoin";
		} else {
			scrFireXboxOneHeroStatsEvent("NumberOfCoins", UberCont.coins);
			rich = "RPMultipleCoins";
		}
	}
	if (rich != "") {
		setXboxRichPresence(rich);
	}
}

}  // namespace minit
