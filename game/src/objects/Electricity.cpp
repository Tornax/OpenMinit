#include "minit/game.h"
#include "objects/Electricity.h"

namespace minit {

void gml_Object_Electricity_Create_0(objects::Electricity& self) {
	if (UberCont.quest_electricity == 1) {
		instance_destroy();
	}
	self.image_speed = 0.2;
	event_inherited();
}

void gml_Object_Electricity_PreCreate_0(objects::Electricity& self) {
	event_inherited();
}

}  // namespace minit
