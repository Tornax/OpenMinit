#include "minit/game.h"
#include "objects/XboxCont.h"

namespace minit {

void setXboxRichPresence(any argument0) {
	if (instance_exists(XboxCont)) {
		for (auto& self : with<objects::XboxCont>()) {
			xboxone_set_rich_presence(self.xb_user, 1, argument0);
		}
	} else {
		show_debug_message("XboxCont does not exist, but should");
	}
}

}  // namespace minit
