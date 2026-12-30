#include "minit/game.h"

namespace minit {

any scrOnOff(any argument0) {
	if (argument0 == 1) {
		return scrLine(12);
	} else {
		return scrLine(13);
	}
}

}  // namespace minit
