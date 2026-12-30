#include "minit/game.h"
#include "objects/Miner1.h"

namespace minit {

void gml_Object_Miner1_Create_0(objects::Miner1& self) {
	event_inherited();
	self.my_text = scrLine(464);
	self.my_wtxt = scrLine(465);
	self.my_htxt = scrLine(466);
	self.my_idle = sprWorker;
	self.my_talk = sprWorkerTalk;
	self.delay = 2;
	self.snd_name = "sndMiner_c";
	if (UberCont.plus == 1) {
		instance_destroy();
	}
}

void gml_Object_Miner1_PreCreate_0(objects::Miner1& self) {
	event_inherited();
}

}  // namespace minit
