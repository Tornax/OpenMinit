#include "minit/game.h"

namespace minit {

void scrUnlockPs4Achievement(any argument0) {
	self.trophy_index = argument0;
	psn_unlock_trophy(UberCont.activeGamepad, self.trophy_index);
}

}  // namespace minit
