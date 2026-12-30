#include "minit/game.h"
#include "objects/tempTree.h"

namespace minit {

void gml_Object_tempTree_Alarm_0(objects::tempTree& self) {
	instance_destroy();
}

void gml_Object_tempTree_Create_0(objects::tempTree& self) {
	self.alarm[0] = 30;
}

void gml_Object_tempTree_PreCreate_0(objects::tempTree& self) {
	event_inherited();
}

}  // namespace minit
