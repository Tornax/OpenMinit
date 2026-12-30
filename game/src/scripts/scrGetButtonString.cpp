#include "minit/game.h"

namespace minit {

any scrGetButtonString(any argument0) {
	var _buttonCode = argument0;
	var str;
	switch (caseOf(os_type)) {
	case os_ps4:
		switch (caseOf(_buttonCode)) {
		case gp_shoulderl:
			str = "L1";
			break;
		case gp_shoulderlb:
			str = "L2";
			break;
		case gp_shoulderr:
			str = "R1";
			break;
		case gp_shoulderrb:
			str = "R2";
			break;
		}
		break;
	case os_tvos:
		switch (caseOf(_buttonCode)) {
		case gp_shoulderl:
			str = scrConvertSwitchJoyConString("L");
			break;
		case gp_shoulderlb:
			str = scrConvertSwitchJoyConString("ZL");
			break;
		case gp_shoulderr:
			str = scrConvertSwitchJoyConString("R");
			break;
		case gp_shoulderrb:
			str = scrConvertSwitchJoyConString("ZR");
			break;
		}
		break;
	default:
		switch (caseOf(_buttonCode)) {
		case gp_shoulderl:
			str = "LB";
			break;
		case gp_shoulderlb:
			str = "LT";
			break;
		case gp_shoulderr:
			str = "RB";
			break;
		case gp_shoulderrb:
			str = "RT";
			break;
		}
	}
	return string_upper(str);
}

}  // namespace minit
