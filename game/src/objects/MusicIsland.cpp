#include "minit/game.h"
#include "objects/MusicIsland.h"

namespace minit {

void gml_Object_MusicIsland_Create_0(objects::MusicIsland& self) {
	self.name = "musIsland";
	self.part = MUSIC_ISLAND;
	event_inherited();
}

void gml_Object_MusicIsland_PreCreate_0(objects::MusicIsland& self) {
	event_inherited();
}

}  // namespace minit
