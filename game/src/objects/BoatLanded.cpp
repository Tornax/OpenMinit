#include "minit/game.h"
#include "objects/BoatLanded.h"

namespace minit {

void gml_Object_BoatLanded_Create_0(objects::BoatLanded& self) {
	instance_create(self.x - 12, self.y + 2, ThirstyOnBoatLanded);
}

void gml_Object_BoatLanded_PreCreate_0(objects::BoatLanded& self) {
	event_inherited();
}

}  // namespace minit
