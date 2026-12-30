#include "minit/game.h"
#include "objects/BecomeTrophyWall.h"

namespace minit {

void gml_Object_BecomeTrophyWall_PreCreate_0(objects::BecomeTrophyWall& self) {
	event_inherited();
}

void gml_Object_BecomeTrophyWall_Step_0(objects::BecomeTrophyWall& self) {
	if (UberCont.item_got[ITEM_TROPHY] == 1) {
		snd_play(sndStoneDoorClose);
		instance_create(self.x, self.y, TrophyWall);
		instance_destroy();
	}
}

}  // namespace minit
