#include "minit/game.h"
#include "objects/E3Generator4.h"

namespace minit {

void gml_Object_E3Generator4_Alarm_0(objects::E3Generator4& self) {
	if (UberCont.quest_e3 == 1) {
		self.sprite_index = sprGenerator4Running;
	}
}

void gml_Object_E3Generator4_PreCreate_0(objects::E3Generator4& self) {
	event_inherited();
}

}  // namespace minit
