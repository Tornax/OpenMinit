#include "minit/game.h"

namespace minit {

void ensureTextSurface() {
	if (surface_exists(UberCont.textSurface)) {
	} else {
		UberCont.textSurface = surface_create(640, 480);
	}
}

}  // namespace minit
