#include "minit/game.h"

namespace minit {

void scrUnlockSteamAchievement(any argument0) {
	if (steam_initialised()) {
		var aname = "a" + string(argument0);
		if (!steam_get_achievement(aname)) {
			steam_set_achievement(aname);
		}
	}
}

}  // namespace minit
