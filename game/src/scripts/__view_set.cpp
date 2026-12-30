#include "minit/game.h"

namespace minit {

any __view_set(any argument0, any argument1, any argument2) {
	var __prop = argument0;
	var __index = argument1;
	var __val = argument2;
	__view_set_internal(__prop, __index, __val);
	var __res = __view_get(__prop, __index);
	return __res;
}

}  // namespace minit
