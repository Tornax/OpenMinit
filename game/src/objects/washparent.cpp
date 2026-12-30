#include "minit/game.h"
#include "objects/washparent.h"

namespace minit {

void gml_Object_washparent_Create_0(objects::washparent& self) {
	self.image_speed = 0.05;
}

void gml_Object_washparent_PreCreate_0(objects::washparent& self) {
	event_inherited();
}

}  // namespace minit
