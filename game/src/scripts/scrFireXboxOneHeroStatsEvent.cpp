#include "minit/game.h"
#include "objects/XboxCont.h"

namespace minit {

void scrFireXboxOneHeroStatsEvent(any argument0, any argument1) {
	for (auto& self : with<objects::XboxCont>()) {
		self.uid = xboxone_user_id_for_user(self.xb_user);
		xboxone_fire_event(argument0, self.uid, self.session_id, argument1);
	}
}

}  // namespace minit
