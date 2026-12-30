#include "minit/game.h"
#include "objects/AchievementManager.h"

namespace minit {

void gml_Object_AchievementManager_Create_0(objects::AchievementManager& self) {
	switch (caseOf(os_type)) {
	case os_windows:
	case os_linux:
	case os_macosx:
		break;
	case os_ps4:
		psn_load_modules();
		self.title_id = "UP3643-CUSA09747_00-0000000000000000";
		self.np_title_secret = "";
		self.np_passphrase = "";
		psn_init_trophy(UberCont.activeGamepad);
		break;
	case os_xboxone:
		instance_create(0, 0, XboxCont);
		break;
	}
}

void gml_Object_AchievementManager_PreCreate_0(objects::AchievementManager& self) {
	event_inherited();
}

}  // namespace minit
