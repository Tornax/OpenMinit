#include "minit/game.h"

namespace minit {

any key_hold(any argument0) {
	if (argument0 == 1 || argument0 == 2) {
		return 1;
	} else {
		return 0;
	}
}

}  // namespace minit
