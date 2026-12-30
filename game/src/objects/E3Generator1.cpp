#include "minit/game.h"
#include "objects/E3Generator1.h"

namespace minit {

void gml_Object_E3Generator1_Alarm_0(objects::E3Generator1& self) {
	if (UberCont.quest_e3 == 1) {
		self.sprite_index = sprGenerator1Running;
	}
}

void gml_Object_E3Generator1_PreCreate_0(objects::E3Generator1& self) {
	event_inherited();
}

}  // namespace minit
