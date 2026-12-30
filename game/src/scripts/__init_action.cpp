#include "minit/game.h"

namespace minit {

void __init_action() {
	global.__part_syst = -1;
	global.__part_emit = new_array();
	global.__argument_relative = 0;
	global.__part_type = new_array();
	for (var i = 0; i <= 15; i++) {
		global.__part_type[i] = -1;
		global.__part_emit[i] = -1;
	}
}

}  // namespace minit
