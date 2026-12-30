#include "minit/game.h"
#include "objects/E3Generator3.h"

namespace minit {

void gml_Object_E3Generator3_Alarm_0(objects::E3Generator3& self) {
	if (UberCont.quest_e3 == 1) {
		self.sprite_index = sprGenerator3Running;
	}
}

void gml_Object_E3Generator3_PreCreate_0(objects::E3Generator3& self) {
	event_inherited();
}

}  // namespace minit
