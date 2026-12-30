#include "minit/game.h"

namespace minit {

any scrAddZero(any argument0, any argument1) {
	if (argument0 < 0) {
		argument0 = 0;
	}
	if (string_length(string(argument0)) <= argument1) {
		argument0 = "0" + string(argument0);
	}
	if (string_length(string(argument0)) <= argument1) {
		argument0 = "0" + string(argument0);
	}
	return string(argument0);
}

}  // namespace minit
