#include "minit/game.h"
#include "objects/Stats4.h"

namespace minit {

void gml_Object_Stats4_Create_0(objects::Stats4& self) {
	event_inherited();
	var txt = "";
	if (UberCont.vict_runs_normal == 0) {
		txt += scrLine(162) + "#";
	} else {
		txt += scrLine(9) + ": " + string(UberCont.vict_runs_normal) + "#";
	}
	if (UberCont.vict_runs_second == 0) {
		txt += scrLine(162) + "#";
	} else {
		txt += scrLine(10) + ": " + string(UberCont.vict_runs_second) + "#";
	}
	if (UberCont.vict_runs_mary == 0) {
		txt += scrLine(162) + "#";
	} else {
		txt += scrLine(11) + ": " + string(UberCont.vict_runs_mary) + "#";
	}
	self.my_text = txt;
	self.my_wtxt = self.my_text;
	self.my_htxt = self.my_text;
	self.my_idle = sprStat4;
	self.my_talk = sprStat4Talk;
	self.range -= 8;
	self.my_htxt = self.my_text;
	self.my_wtxt = self.my_text;
	self.snd_name = "sndSign";
}

void gml_Object_Stats4_PreCreate_0(objects::Stats4& self) {
	event_inherited();
}

}  // namespace minit
