#include "minit/game.h"

namespace minit {

any scrLoadLine(any argument0) {
	var nam = "list_" + string(argument0);
	nam = ds_map_find_value(self.loadmap, string(argument0));
	if (!is_undefined(nam)) {
		return ds_list_find_value(nam, 0);
	}
	return 0.0;
}

}  // namespace minit
