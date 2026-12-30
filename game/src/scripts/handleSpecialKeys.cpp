#include "minit/game.h"

namespace minit {

void handleSpecialKeys(any argument0) {
	var newKey = argument0;
	switch (caseOf(newKey)) {
	case 38:
		UberCont.specialDefault[BIND_UP] = 0;
		break;
	case 40:
		UberCont.specialDefault[BIND_DOWN] = 0;
		break;
	case 39:
		UberCont.specialDefault[BIND_RIGHT] = 0;
		break;
	case 37:
		UberCont.specialDefault[BIND_LEFT] = 0;
		break;
	case 13:
		UberCont.specialDefault[BIND_USE] = 0;
		break;
	case 8:
		UberCont.specialDefault[BIND_RETRY] = 0;
		break;
	case 27:
		UberCont.specialDefault[BIND_PAUSE] = 0;
		break;
	}
}

}  // namespace minit
