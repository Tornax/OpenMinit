#include "minit/game.h"
#include "objects/MusicNorth.h"

namespace minit {

void gml_Object_MusicNorth_Create_0(objects::MusicNorth& self) {
	self.name = "musNorth";
	self.part = MUSIC_NORTH;
	event_inherited();
}

void gml_Object_MusicNorth_PreCreate_0(objects::MusicNorth& self) {
	event_inherited();
}

}  // namespace minit
