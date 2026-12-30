#include "minit/game.h"
#include "objects/E3Generator5.h"

namespace minit {

void gml_Object_E3Generator5_Alarm_0(objects::E3Generator5& self) {
	if (UberCont.quest_e3 == 1) {
		self.sprite_index = sprGenerator5Running;
	}
}

void gml_Object_E3Generator5_PreCreate_0(objects::E3Generator5& self) {
	event_inherited();
}

}  // namespace minit
