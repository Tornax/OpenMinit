#include "minit/game.h"
#include "objects/OasisBossTalk.h"

namespace minit {

void gml_Object_OasisBossTalk_Alarm_0(objects::OasisBossTalk& self) {
	instance_destroy();
	instance_create(self.x + 8, self.y + 24, OasisBoss);
}

void gml_Object_OasisBossTalk_Create_0(objects::OasisBossTalk& self) {
	event_inherited();
	self.my_text = scrLine(285);
	self.my_wtxt = scrLine(286);
	self.my_htxt = scrLine(287);
	self.my_idle = sprOasisBossIdle;
	self.my_talk = sprOasisBossTalk;
	self.snd_name = "sndOasis_ghost";
	self.range = 1000;
	if (instance_exists(Player)) {
		if (Player.wep == WEP_SWORD || Player.wep == WEP_BONE) {
			self.alarm[0] = 180;
		} else {
			self.my_text = scrLine(288);
		}
	}
}

void gml_Object_OasisBossTalk_PreCreate_0(objects::OasisBossTalk& self) {
	event_inherited();
}

}  // namespace minit
