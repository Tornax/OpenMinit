#include "minit/game.h"
#include "objects/Leaf.h"

namespace minit {

void gml_Object_Leaf_Create_0(objects::Leaf& self) {
	self.image_speed = 0;
	self.image_index = choose(0, 1);
}

void gml_Object_Leaf_PreCreate_0(objects::Leaf& self) {
	event_inherited();
}

}  // namespace minit
