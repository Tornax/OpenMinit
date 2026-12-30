#include "minit/game.h"

namespace minit {

any scrButtonSpriteIndex(any argument0) {
	var buttonID = argument0;
	var buttonIndex;
	switch (caseOf(buttonID)) {
	case gp_padu:
	case gp_padd:
	case gp_padr:
	case gp_padl:
		buttonIndex = 0;
		break;
	case gp_face1:
		buttonIndex = 1;
		break;
	case gp_face2:
		buttonIndex = 2;
		break;
	case gp_face3:
		buttonIndex = 3;
		break;
	case gp_face4:
		buttonIndex = 4;
		break;
	case gp_select:
		buttonIndex = 5;
		break;
	default:
		show_debug_message("scrButtonSpriteIndex broke.");
	}
	if (os_type == os_tvos) {
		if (buttonIndex != 0 && (SwitchCont.gamePadType == PAD_DUAL || SwitchCont.gamePadType == 1)) {
			buttonIndex += 4;
		}
	}
	return buttonIndex;
}

}  // namespace minit
