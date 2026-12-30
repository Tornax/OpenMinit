#include "minit/game.h"

namespace minit {

void scrTutorialRoomEnd() {
	if (UberCont.tutorial[TUTORIAL_THROW] == TIP_ACTIVE && self.thrown == 1) {
		UberCont.tutorial[TUTORIAL_THROW] = TIP_DONE;
	}
	if (UberCont.tutorial[TUTORIAL_RUN] == TIP_ACTIVE && self.ran == 1) {
		UberCont.tutorial[TUTORIAL_RUN] = TIP_DONE;
	}
	if (UberCont.tutorial[TUTORIAL_CUT_TREES] == TIP_ACTIVE && self.cut == 1) {
		UberCont.tutorial[TUTORIAL_CUT_TREES] = TIP_DONE;
	}
	if (UberCont.tutorial[TUTORIAL_CAMERA] == TIP_ACTIVE && self.photod == 1) {
		UberCont.tutorial[TUTORIAL_CAMERA] = TIP_DONE;
	}
}

}  // namespace minit
