#include "minit/game.h"

namespace minit {

any ds_map_contains(any argument0, any argument1) {
	return !is_undefined(ds_map_find_value(argument0, argument1));
}

}  // namespace minit
