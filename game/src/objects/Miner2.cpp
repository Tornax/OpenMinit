#include "minit/game.h"
#include "objects/Miner2.h"

namespace minit {

void gml_Object_Miner2_Create_0(objects::Miner2& self) {
	event_inherited();
	self.my_text = scrLine(468);
	self.my_wtxt = scrLine(469);
	self.my_htxt = scrLine(470);
	self.my_idle = sprWorkerSheet;
	self.my_talk = sprWorkerSheetTalk;
	self.delay = 3;
	self.snd_name = "sndMiner_a";
	if (UberCont.plus == 1) {
		instance_destroy();
	}
}

void gml_Object_Miner2_PreCreate_0(objects::Miner2& self) {
	event_inherited();
}

}  // namespace minit
