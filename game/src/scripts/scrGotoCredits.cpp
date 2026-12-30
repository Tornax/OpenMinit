#include "minit/game.h"
#include "objects/Credits.h"

namespace minit {

void scrGotoCredits() {
	self.bone = 0;
	if (instance_exists(Player)) {
		if (Player.wep == WEP_BONE) {
			self.bone = 1;
		}
	}
	for (auto& self : with<objects::Credits>(instance_create(self.x, self.y, Credits))) {
		self.bone = other.bone;
	}
	scrRestart();
}

}  // namespace minit
