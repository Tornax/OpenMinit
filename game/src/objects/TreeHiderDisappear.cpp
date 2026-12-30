#include "minit/game.h"
#include "objects/TreeHiderDisappear.h"

namespace minit {

void gml_Object_TreeHiderDisappear_Create_0(objects::TreeHiderDisappear& self) {
	self.image_speed = 0.25;
}

void gml_Object_TreeHiderDisappear_Other_7(objects::TreeHiderDisappear& self) {
	action_kill_object();
}

void gml_Object_TreeHiderDisappear_PreCreate_0(objects::TreeHiderDisappear& self) {
	event_inherited();
}

}  // namespace minit
