#include "minit/game.h"
#include "objects/E3Generator6.h"

namespace minit {

void gml_Object_E3Generator6_Alarm_0(objects::E3Generator6& self) {
	if (UberCont.quest_e3 == 1) {
		self.sprite_index = sprGenerator6Running;
	}
}

void gml_Object_E3Generator6_PreCreate_0(objects::E3Generator6& self) {
	event_inherited();
}

}  // namespace minit
