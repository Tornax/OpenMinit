#include "minit/game.h"
#include "objects/MusicBoss.h"

namespace minit {

void gml_Object_MusicBoss_Create_0(objects::MusicBoss& self) {
	self.name = "musBoss";
	self.part = MUSIC_BOSS;
	event_inherited();
}

void gml_Object_MusicBoss_PreCreate_0(objects::MusicBoss& self) {
	event_inherited();
}

}  // namespace minit
