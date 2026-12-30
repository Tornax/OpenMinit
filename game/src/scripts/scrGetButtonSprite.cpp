#include "minit/game.h"

namespace minit {

any scrGetButtonSprite(any argument0) {
	var _buttonCode = argument0;
	switch (caseOf(_buttonCode)) {
	case gp_padu:
		return 0;
		break;
	case gp_face1:
		return 1;
		break;
	case gp_face2:
		return 2;
		break;
	case gp_face3:
		return 3;
		break;
	case gp_face4:
		return 4;
		break;
	case gp_select:
		return 5;
		break;
	default:
		show_debug_message("scrGetButtonSprite: Invalid button");
	}
	return 0.0;
}

}  // namespace minit
