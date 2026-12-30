#include "minit/game.h"
#include "objects/XboxCont.h"

namespace minit {

void scrFireXboxOneEvent(any argument0) {
	for (auto& self : with<objects::XboxCont>()) {
		self.uid = xboxone_user_id_for_user(self.xb_user);
		xboxone_fire_event(argument0, self.uid, self.session_id);
	}
}

}  // namespace minit
