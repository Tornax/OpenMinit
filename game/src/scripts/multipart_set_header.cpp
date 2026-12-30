#include "minit/game.h"

namespace minit {

void multipart_set_header(any argument0, any argument1, any argument2) {
	var header_map = ds_map_find_value(argument0, "headers");
	ds_map_add(header_map, argument1, argument2);
}

}  // namespace minit
