#include "minit/game.h"

namespace minit {

any scrButtonCheck(any argument0, any argument1) {
	return gamepad_button_check(argument0, argument1);
}

}  // namespace minit
