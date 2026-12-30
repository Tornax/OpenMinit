#include "minit/game.h"
#include "objects/MusCont.h"
#include "objects/MusicFinal.h"

namespace minit {

void gml_Object_MusicFinal_Create_0(objects::MusicFinal& self) {
	if (UberCont.quest_boss == 2) {
		instance_destroy();
		instance_create(self.x, self.y, MusicNone);
		for (auto& self : with<objects::MusCont>()) {
			scrMusContRoomStart();
		}
		return;
	}
	self.name = "musFinal";
	self.part = MUSIC_FINAL;
	event_inherited();
}

void gml_Object_MusicFinal_PreCreate_0(objects::MusicFinal& self) {
	event_inherited();
}

}  // namespace minit
