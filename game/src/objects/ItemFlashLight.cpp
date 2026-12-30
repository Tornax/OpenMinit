#include "minit/game.h"
#include "objects/ItemFlashLight.h"

namespace minit {

void gml_Object_ItemFlashLight_Create_0(objects::ItemFlashLight& self) {
	self.item = ITEM_FLASHLIGHT;
	event_inherited();
}

void gml_Object_ItemFlashLight_PreCreate_0(objects::ItemFlashLight& self) {
	event_inherited();
}

}  // namespace minit
