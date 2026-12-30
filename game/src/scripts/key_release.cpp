#include "minit/game.h"

namespace minit {

any key_release(any argument0) {
	if (argument0 == 3) {
		return 1;
	} else {
		return 0;
	}
}

}  // namespace minit
