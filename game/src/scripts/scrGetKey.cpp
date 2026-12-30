#include "minit/game.h"

namespace minit {

any scrGetKey(any argument0) {
	var _keyCode = argument0;
	var str;
	if (_keyCode >= 'A' && _keyCode <= 'Z') {
		str = chr(_keyCode);
		return str;
	} else if (_keyCode >= vk_f1 && _keyCode <= vk_f12) {
		if (_keyCode == vk_f1) {
			return "--";
		}
		str = "F" + string(1 + (_keyCode - vk_f1));
		return str;
	} else {
		switch (caseOf(_keyCode)) {
		case '1':
			str = "1";
			break;
		case '2':
			str = "2";
			break;
		case '3':
			str = "3";
			break;
		case '4':
			str = "4";
			break;
		case '5':
			str = "5";
			break;
		case '6':
			str = "6";
			break;
		case '7':
			str = "7";
			break;
		case '8':
			str = "8";
			break;
		case '9':
			str = "9";
			break;
		case '0':
			str = "0";
			break;
		case vk_numpad0:
			str = scrLine(55);
			break;
		case vk_numpad1:
			str = scrLine(56);
			break;
		case vk_numpad2:
			str = scrLine(57);
			break;
		case vk_numpad3:
			str = scrLine(58);
			break;
		case vk_numpad4:
			str = scrLine(59);
			break;
		case vk_numpad5:
			str = scrLine(60);
			break;
		case vk_numpad6:
			str = scrLine(61);
			break;
		case vk_numpad7:
			str = scrLine(62);
			break;
		case vk_numpad8:
			str = scrLine(63);
			break;
		case vk_numpad9:
			str = scrLine(64);
			break;
		case vk_rcontrol:
			str = scrLine(65);
			break;
		case vk_lcontrol:
			str = scrLine(66);
			break;
		case vk_left:
			str = scrLine(67);
			break;
		case vk_escape:
			str = scrLine(68);
			break;
		case vk_divide:
			str = "/";
		case vk_backspace:
			str = scrLine(69);
			break;
		case vk_decimal:
			str = ".";
			break;
		case vk_ralt:
			str = scrLine(70);
			break;
		case vk_lalt:
			str = scrLine(71);
			break;
		case vk_right:
			str = scrLine(72);
			break;
		case vk_up:
			str = scrLine(73);
			break;
		case vk_down:
			str = scrLine(74);
			break;
		case vk_space:
			str = scrLine(75);
			break;
		case vk_lshift:
			str = scrLine(76);
			break;
		case vk_rshift:
			str = scrLine(77);
			break;
		case vk_enter:
			str = scrLine(78);
			break;
		case vk_multiply:
			str = "*";
			break;
		case vk_add:
			str = "+";
			break;
		case vk_end:
			str = scrLine(79);
			break;
		case vk_home:
			str = scrLine(80);
			break;
		default:
			str = "?";
		}
	}
	return string_upper(str);
}

}  // namespace minit
