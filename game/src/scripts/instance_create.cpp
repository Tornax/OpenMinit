#include "minit/game.h"

namespace minit {

any instance_create(any argument0, any argument1, any argument2) {
	var myDepth = object_get_depth(argument2);
	return instance_create_depth(argument0, argument1, myDepth, argument2);
}

}  // namespace minit
