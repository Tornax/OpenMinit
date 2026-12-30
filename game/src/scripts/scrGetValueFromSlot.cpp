#include "minit/game.h"

namespace minit {

any scrGetValueFromSlot(any argument0, any argument1) {
	if (is_undefined(ds_map_find_value(ds_map_find_value(UberCont.gamedataslots, "slot" + string(argument0)), argument1))) {
		return 0;
	} else {
		return ds_list_find_value(ds_map_find_value(ds_map_find_value(UberCont.gamedataslots, "slot" + string(argument0)), argument1), 0);
	}
}

}  // namespace minit
