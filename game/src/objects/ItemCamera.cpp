#include "minit/game.h"
#include "objects/ItemCamera.h"

namespace minit {

void gml_Object_ItemCamera_Create_0(objects::ItemCamera& self) {
	self.item = ITEM_CAMERA;
	event_inherited();
}

void gml_Object_ItemCamera_PreCreate_0(objects::ItemCamera& self) {
	event_inherited();
}

}  // namespace minit
