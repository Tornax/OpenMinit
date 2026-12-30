#include "minit/game.h"
#include "objects/LightHouseLight.h"

namespace minit {

void gml_Object_LightHouseLight_Create_0(objects::LightHouseLight& self) {
	self.image_speed = 0.01;
}

void gml_Object_LightHouseLight_PreCreate_0(objects::LightHouseLight& self) {
	event_inherited();
}

}  // namespace minit
