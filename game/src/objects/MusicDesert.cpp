#include "minit/game.h"
#include "objects/MusicDesert.h"

namespace minit {

void gml_Object_MusicDesert_Create_0(objects::MusicDesert& self) {
	self.name = "musDesert";
	self.part = MUSIC_DESERT;
	event_inherited();
}

void gml_Object_MusicDesert_PreCreate_0(objects::MusicDesert& self) {
	event_inherited();
}

}  // namespace minit
