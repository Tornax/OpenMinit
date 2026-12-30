#include "minit/game.h"

namespace minit {

any ds_list_contains(any argument0, any argument1) {
	return ds_list_find_index(argument0, argument1) != -1;
}

}  // namespace minit
