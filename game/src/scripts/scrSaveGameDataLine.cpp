#include "minit/game.h"

namespace minit {

void scrSaveGameDataLine(any argument0, any argument1) {
	var nam = "list_" + string(argument0);
	nam = ds_list_create();
	ds_list_add(nam, argument1);
	ds_map_add_list(self.gamedatamap, string(argument0), nam);
}

}  // namespace minit
