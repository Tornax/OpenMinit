#include "minit/game.h"

namespace minit {

void multipart_unset_header(any argument0, any argument1) {
	ds_map_delete(argument0, argument1);
}

}  // namespace minit
