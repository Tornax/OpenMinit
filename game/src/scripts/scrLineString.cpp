#include "minit/game.h"

namespace minit {

any scrLineString(any argument0, any argument1) {
	return string_replace(UberCont.str[argument0], "@", argument1);
}

}  // namespace minit
