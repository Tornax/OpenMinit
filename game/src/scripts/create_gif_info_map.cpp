#include "minit/game.h"

namespace minit {

any create_gif_info_map(any argument0, any argument1) {
	var m = ds_map_create();
	ds_map_set(m, "local_gifno", string(argument0));
	ds_map_set(m, "date_created", argument1);
	return m;
}

}  // namespace minit
