#include "minit/game.h"
#include "objects/StatsExploration.h"

namespace minit {

void gml_Object_StatsExploration_Create_0(objects::StatsExploration& self) {
	event_inherited();
	self.my_text = scrLine(161) + ": " + string(UberCont.areas);
	self.my_wtxt = self.my_text;
	self.my_htxt = self.my_text;
	self.my_idle = sprStat3;
	self.my_talk = sprStat3Talk;
	self.range -= 12;
	self.snd_name = "sndSign";
}

void gml_Object_StatsExploration_PreCreate_0(objects::StatsExploration& self) {
	event_inherited();
}

}  // namespace minit
