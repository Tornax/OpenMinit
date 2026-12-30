#include "minit/game.h"
#include "objects/E3Generator2.h"

namespace minit {

void gml_Object_E3Generator2_Alarm_0(objects::E3Generator2& self) {
	if (UberCont.quest_e3 == 1) {
		self.sprite_index = sprGenerator2Running;
	}
}

void gml_Object_E3Generator2_PreCreate_0(objects::E3Generator2& self) {
	event_inherited();
}

}  // namespace minit
