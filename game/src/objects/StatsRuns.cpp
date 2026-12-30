#include "minit/game.h"
#include "objects/StatsRuns.h"

namespace minit {

void gml_Object_StatsRuns_Create_0(objects::StatsRuns& self) {
	event_inherited();
	self.my_text = scrLine(160) + ": " + string(UberCont.runs) + "#" + scrLine(163) + ": " + scrTimeSimple(UberCont.time);
	self.my_wtxt = self.my_text;
	self.my_htxt = self.my_text;
	self.my_idle = sprStat1;
	self.my_talk = sprStat1Talk;
	self.range -= 8;
	self.snd_name = "sndSign";
}

void gml_Object_StatsRuns_PreCreate_0(objects::StatsRuns& self) {
	event_inherited();
}

void gml_Object_StatsRuns_Step_0(objects::StatsRuns& self) {
	event_inherited();
	self.my_text = scrLine(160) + ": " + string(UberCont.runs) + "#" + scrLine(163) + ": " + scrTimeSimple(UberCont.time);
	if (self.sprite_index == self.my_idle) {
		self.drawtext = self.my_text;
	}
}

}  // namespace minit
