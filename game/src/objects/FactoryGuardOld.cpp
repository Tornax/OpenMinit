#include "minit/game.h"
#include "objects/FactoryGuardOld.h"

namespace minit {

void gml_Object_FactoryGuardOld_Create_0(objects::FactoryGuardOld& self) {
	event_inherited();
	self.my_text = "I CAN'T LET YOU INTO#THE SWORD FACTORY#WITHOUT A RED KEY...";
	if (instance_exists(Player)) {
		if (Player.y < self.y) {
			self.my_text = "HUH? HOW DID...#NEVER MIND.";
		}
	}
	self.my_wtxt = "UNBELIEVABLE!";
	self.my_htxt = "WHOA, NICE SAMPLE!";
	self.my_idle = sprWorker;
	self.my_talk = sprWorkerTalk;
	self.snd_name = "sndFactoryguard";
}

void gml_Object_FactoryGuardOld_PreCreate_0(objects::FactoryGuardOld& self) {
	event_inherited();
}

}  // namespace minit
