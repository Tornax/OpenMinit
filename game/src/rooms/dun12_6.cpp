#include "minit/game.h"

namespace minit {

void gml_RoomCC_dun12_6_0_Create() {
	self.sprite_index = sprSwordBlade;
}

void gml_RoomCC_dun12_6_1_Create() {
	self.sprite_index = sprSwordBelt;
	if (UberCont.quest_convright == 1 && UberCont.quest_convleft == 1) {
		instance_destroy();
	} else if (UberCont.quest_convright == 1) {
		self.sprite_index = sprSwordBlade;
	} else if (UberCont.quest_convleft == 1) {
		self.sprite_index = sprSwordHilt;
	}
}

}  // namespace minit
