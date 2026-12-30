#include "minit/game.h"

namespace minit {

void scrAchUnlock(any argument0) {
	if (UberCont.demo == 0) {
		if (UberCont.ach_have[argument0] == 0) {
			UberCont.ach_have[argument0] = 1;
			UberCont.achs += 1;
		}
		switch (caseOf(os_type)) {
		case os_windows:
			scrUnlockSteamAchievement(argument0);
			break;
		case os_macosx:
			scrUnlockSteamAchievement(argument0);
			break;
		case os_linux:
			scrUnlockSteamAchievement(argument0);
			break;
		case os_ps4:
			scrUnlockPs4Achievement(argument0);
			break;
		case os_xboxone: {
			var aname = "A" + string(argument0);
			scrFireXboxOneEvent(aname);
			break;
		}
		}
	}
}

}  // namespace minit
