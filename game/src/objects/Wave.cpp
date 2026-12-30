#include "minit/game.h"
#include "objects/Wave.h"

namespace minit {

void gml_Object_Wave_Create_0(objects::Wave& self) {
	self.image_speed = 0.1;
	if (instance_exists(GameCont)) {
		if (GameCont.mapdun == 1 || instance_exists(ForceSmallWaves)) {
			self.sprite_index = sprWaveSmall;
		}
	}
}

void gml_Object_Wave_Other_7(objects::Wave& self) {
	action_kill_object();
}

void gml_Object_Wave_PreCreate_0(objects::Wave& self) {
	event_inherited();
}

}  // namespace minit
