#include "minit/game.h"

namespace minit {

void scrResetSaveData() {
	scrInit();
	scrInitSettings();
	scrKeyContInit();
	scrItems();
	scrInitVictory();
	ds_map_destroy(self.gamedataslots);
	self.gamedataslots = ds_map_create();
	for (self.i = 0; self.i < 3; self.i += 1) {
		self.tempMap = ds_map_create();
		self.tempList = ds_list_create();
		ds_list_add(self.tempList, 1);
		ds_map_add_map(self.gamedataslots, "slot" + string(self.i), self.tempMap);
		ds_map_add_list(ds_map_find_value(self.gamedataslots, "slot" + string(self.i)), "slotIsEmpty", self.tempList);
	}
	scrSetSettings();
}

}  // namespace minit
