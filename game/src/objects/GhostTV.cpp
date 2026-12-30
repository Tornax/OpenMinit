#include "minit/game.h"
#include "objects/GhostTV.h"

namespace minit {

void gml_Object_GhostTV_Create_0(objects::GhostTV& self) {
	event_inherited();
	self.wisdom[0] = scrLine(427);
	self.wisdom[1] = scrLine(428);
	self.wisdom[2] = scrLine(429);
	self.wisdom[3] = scrLine(430);
	self.wisdom[4] = scrLine(431);
	self.wisdom[5] = scrLine(432);
	self.wisdom[6] = scrLine(433);
	self.wisdom[7] = scrLine(434);
	self.wisdom[8] = scrLine(435);
	self.wisdom[9] = scrLine(436);
	self.wisdom[10] = scrLine(437);
	self.wisdom[11] = scrLine(438);
	self.wisdom[12] = scrLine(439);
	self.wisdom[13] = scrLine(440);
	self.my_text = self.wisdom[UberCont.quest_hauntedfloor];
	self.my_wtxt = scrLine(441);
	self.my_htxt = scrLine(442);
	self.my_idle = sprTV;
	self.my_talk = sprTVTalk;
	self.snd_name = "sndTV";
}

void gml_Object_GhostTV_PreCreate_0(objects::GhostTV& self) {
	event_inherited();
}

void gml_Object_GhostTV_Step_0(objects::GhostTV& self) {
	if (self.my_text == self.my_htxt) {
		instance_create(self.x + 8, self.y + 8, Spark);
		snd_play(sndLampBreak);
		instance_destroy();
	}
	if (self.visible == true) {
		self.x = self.xstart;
		self.y = self.ystart;
		event_inherited();
	} else {
		self.x = 500;
		self.y = 500;
	}
}

}  // namespace minit
