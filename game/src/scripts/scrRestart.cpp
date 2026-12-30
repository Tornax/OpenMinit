#include "minit/game.h"
#include "objects/BoatThirstyPlayer.h"
#include "objects/Box.h"
#include "objects/BoxCorpse.h"
#include "objects/BoxFloat.h"
#include "objects/Corpse.h"
#include "objects/E3DemoCont.h"
#include "objects/GameCont.h"
#include "objects/MusCont.h"
#include "objects/Player.h"
#include "objects/PlayerDead.h"
#include "objects/PlusBox.h"
#include "objects/Shark.h"
#include "objects/SwordThrow.h"
#include "objects/thorsten.h"
#include "objects/weppickup.h"

namespace minit {

void scrRestart() {
	for (auto& self : with<objects::Corpse>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::Box>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::PlusBox>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::PlayerDead>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::BoxFloat>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::BoxCorpse>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::Player>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::Shark>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::weppickup>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::SwordThrow>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::GameCont>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::MusCont>()) {
		var i = 1;
		for (int count = repeats(6); count > 0; count--) {
			UberCont.mus[i] = self.nxt[i];
			i += 1;
		}
		instance_destroy();
	}
	for (auto& self : with<objects::BoatThirstyPlayer>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::E3DemoCont>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::thorsten>()) {
		if (self.finish == 1) {
			UberCont.thor_got[self.num] = 1;
		}
		instance_destroy();
	}
	if (UberCont.quest_thirsty >= 3 && UberCont.quest_thirsty < 5) {
		UberCont.quest_thirsty += 1;
	}
	if (!(UberCont.quest_golem[0] > 0 && UberCont.quest_golem[1] > 0 && UberCont.quest_golem[2] > 0)) {
		if (UberCont.quest_golem[0] > 0) {
			UberCont.quest_golem[0] -= 1;
		}
		if (UberCont.quest_golem[1] > 0) {
			UberCont.quest_golem[1] -= 1;
		}
		if (UberCont.quest_golem[2] > 0) {
			UberCont.quest_golem[2] -= 1;
		}
	}
	instance_create(self.x, self.y, GameCont);
	instance_create(self.x, self.y, MusCont);
	snd_play(sndConfirmItem);
}

}  // namespace minit
