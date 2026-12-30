#include "minit/game.h"
#include "objects/MusCont.h"
#include "objects/OLDPlayAmbJukeboxOLD.h"

namespace minit {

void gml_Object_OLDPlayAmbJukeboxOLD_Create_0(objects::OLDPlayAmbJukeboxOLD& self) {
	self.jukebox[0] = musJukeboxCountry;
	self.jukebox[1] = musJukeboxClassical;
	self.jukebox[2] = musJukeboxBlackmetal;
	self.jukebox[3] = musJukeboxHappyhardcore;
	self.jukebox[4] = musJukeboxJazz;
	self.jukebox[5] = musJukeboxPop;
	self.jukebox[6] = musJukeboxSpeedmetal;
	self.jukebox[7] = musJukeboxStadiumrock;
	self.jukebox[8] = musJukeboxTrance;
	self.jukebox[9] = musJukeboxBestsong;
	self.amb = self.jukebox[UberCont.quest_jukebox];
	for (auto& self : with<objects::MusCont>()) {
		audio_sound_gain(self.mus, 0, 1000);
	}
	event_inherited();
}

void gml_Object_OLDPlayAmbJukeboxOLD_PreCreate_0(objects::OLDPlayAmbJukeboxOLD& self) {
	event_inherited();
}

}  // namespace minit
