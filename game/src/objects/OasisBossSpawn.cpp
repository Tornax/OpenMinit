#include "minit/game.h"
#include "objects/OasisBossSpawn.h"

namespace minit {

void gml_Object_OasisBossSpawn_Create_0(objects::OasisBossSpawn& self) {
	self.image_speed = 0.1;
	if (UberCont.item_got[ITEM_SWORD_THROW] == 1) {
		instance_destroy();
	} else {
		snd_play(sndOasisBossAppear);
	}
}

void gml_Object_OasisBossSpawn_Other_7(objects::OasisBossSpawn& self) {
	instance_create(self.x, self.y, OasisBossTalk);
	if (UberCont.plus == 1) {
		instance_create(self.x, self.y, OasisBossTalk);
	}
	instance_destroy();
}

void gml_Object_OasisBossSpawn_PreCreate_0(objects::OasisBossSpawn& self) {
	event_inherited();
}

}  // namespace minit
