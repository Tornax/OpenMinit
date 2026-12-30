#include "minit/game.h"

namespace minit {

any scrButtonDisplayType(any argument0) {
	var buttonCode = argument0;
	switch (caseOf(buttonCode)) {
	case gp_face1:
	case gp_face2:
	case gp_face3:
	case gp_face4:
	case gp_padu:
	case gp_padd:
	case gp_padr:
	case gp_padl:
	case gp_select:
		return "sprite";
		break;
	case gp_shoulderl:
	case gp_shoulderlb:
	case gp_shoulderr:
	case gp_shoulderrb:
		return "text";
		break;
	}
	return 0.0;
}

}  // namespace minit
