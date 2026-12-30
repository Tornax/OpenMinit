#include "minit/game.h"
#include "objects/UberCont.h"

namespace minit {

void scrContinueFromSlot(any argument0) {
	if (!scrGetValueFromSlot(argument0, "slotIsEmpty")) {
		for (auto& self : with<objects::UberCont>()) {
			scrItemsLoc();
			self.currentSlot = argument0;
			scrLoadGameData();
		}
		instance_destroy();
		instance_create(self.x, self.y, GameCont);
		instance_create(self.x, self.y, MusCont);
		scrBlackFade();
	}
}

}  // namespace minit
