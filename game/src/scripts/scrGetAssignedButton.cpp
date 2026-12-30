#include "minit/game.h"

namespace minit {

any scrGetAssignedButton(any argument0) {
	if (argument0 == "UP") {
		return BIND_UP;
	} else if (argument0 == "DOWN") {
		return BIND_DOWN;
	} else if (argument0 == "RIGHT") {
		return BIND_RIGHT;
	} else if (argument0 == "LEFT") {
		return BIND_LEFT;
	} else if (argument0 == "USE") {
		return BIND_USE;
	} else if (argument0 == "RETRY") {
		return BIND_RETRY;
	} else if (argument0 == "PAUSE") {
		return BIND_PAUSE;
	}
	return 0.0;
}

}  // namespace minit
