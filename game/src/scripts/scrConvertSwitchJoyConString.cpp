#include "minit/game.h"

namespace minit {

any scrConvertSwitchJoyConString(any argument0) {
	var str = argument0;
	if (os_type == os_tvos) {
		if (instance_exists(SwitchCont)) {
			if (argument0 == "L") {
				switch (caseOf(SwitchCont.gamePadType)) {
				case PAD_JOYCON_RIGHT:
					str = "SL";
					break;
				case PAD_JOYCON_LEFT:
					str = "SL";
					break;
				}
			} else if (argument0 == "R") {
				switch (caseOf(SwitchCont.gamePadType)) {
				case PAD_JOYCON_RIGHT:
					str = "SR";
					break;
				case PAD_JOYCON_LEFT:
					str = "SR";
					break;
				}
			} else if (argument0 == "ZL") {
				switch (caseOf(SwitchCont.gamePadType)) {
				case PAD_JOYCON_RIGHT:
					str = "R";
					break;
				case PAD_JOYCON_LEFT:
					str = "L";
					break;
				}
			} else if (argument0 == "ZR") {
				switch (caseOf(SwitchCont.gamePadType)) {
				case PAD_JOYCON_RIGHT:
					str = "ZR";
					break;
				case PAD_JOYCON_LEFT:
					str = "ZL";
					break;
				}
			}
		}
	}
	return str;
}

}  // namespace minit
