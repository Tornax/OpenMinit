#include "minit/game.h"
#include "objects/Hater.h"
#include "objects/JukeboxSound.h"
#include "objects/MusCont.h"
#include "objects/MusicNone.h"

namespace minit {

void scrHitJukebox() {
	snd_play(sndJukeboxHit);
	GameCont.quest_jukeboxon = 1;
	self.sprite_index = sprJukeboxPlay;
	if (self.hurt == 30) {
		UberCont.quest_jukebox += 1;
		if (UberCont.quest_jukebox == 10) {
			UberCont.quest_jukebox = 0;
		}
	}
	for (auto& self : with<objects::Hater>()) {
		if (UberCont.quest_jukebox == 9 && GameCont.quest_jukeboxon == 1) {
			scrAchUnlock(ACH_CONNOISSEUR);
			self.my_text = scrLine(233);
			self.my_idle = sprHaterDance;
			self.delay = 0;
		} else {
			self.my_text = scrLine(234);
			self.my_idle = sprHater;
			self.delay = 2.5;
		}
	}
	for (auto& self : with<objects::MusicNone>()) {
		instance_destroy();
	}
	instance_create(self.x, self.y, MusicNone);
	for (auto& self : with<objects::MusCont>()) {
		event_perform(ev_collision, Player);
	}
	for (auto& self : with<objects::JukeboxSound>()) {
		audio_stop_sound(self.mysound);
		instance_destroy();
	}
	instance_create(self.x + 8, self.y + 16, JukeboxSound);
	self.image_index = 0;
	self.image_speed = 0.1;
}

}  // namespace minit
