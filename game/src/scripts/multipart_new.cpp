#include "minit/game.h"

namespace minit {

any multipart_new() {
	var map = ds_map_create();
	ds_map_add_list(map, "content", ds_list_create());
	ds_map_add_map(map, "headers", ds_map_create());
	ds_map_add(map, "boundary", __multipart_generate_boundary());
	return map;
}

}  // namespace minit
