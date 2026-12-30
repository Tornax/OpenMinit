#include "minit/game.h"
#include "objects/Miner3.h"

namespace minit {

void gml_Object_Miner3_Create_0(objects::Miner3& self) {
	event_inherited();
	self.my_text = scrLine(472);
	self.my_wtxt = scrLine(473);
	self.my_htxt = scrLine(474);
	self.my_idle = sprWorkerPhone;
	self.my_talk = sprWorkerPhoneTalk;
	self.delay = 2;
	self.snd_name = "sndMiner_b";
	if (UberCont.plus == 1) {
		instance_destroy();
	}
}

void gml_Object_Miner3_PreCreate_0(objects::Miner3& self) {
	event_inherited();
}

void gml_Object_Miner3_Step_0(objects::Miner3& self) {
	event_inherited();
	if (self.talk == 0) {
		if (instance_number(Bomb) == 1) {
			self.my_text = scrLine(475);
		}
		if (instance_number(Bomb) == 0) {
			self.my_text = scrLine(476);
		}
	}
}

}  // namespace minit
