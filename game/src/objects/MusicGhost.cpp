#include "minit/game.h"
#include "objects/MusicGhost.h"

namespace minit {

void gml_Object_MusicGhost_Create_0(objects::MusicGhost& self) {
	self.name = "musGhost";
	self.part = MUSIC_NORTH;
	event_inherited();
}

void gml_Object_MusicGhost_PreCreate_0(objects::MusicGhost& self) {
	event_inherited();
}

}  // namespace minit
