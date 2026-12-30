#include "minit/game.h"

namespace minit {

any scrGetPerc() {
	var trophy = 0;
	if (UberCont.item_got[ITEM_TROPHY] == 1) {
		trophy = 10;
	}
	return string(round((UberCont.items + UberCont.coins + UberCont.hpups) / (UberCont.total_item + UberCont.total_coin + UberCont.total_hpup) * 100) + trophy);
}

}  // namespace minit
