#include "minit/game.h"
#include "objects/MusicForest.h"

namespace minit {

void gml_Object_MusicForest_Create_0(objects::MusicForest& self) {
	self.name = "musForest";
	self.part = MUSIC_FOREST;
	event_inherited();
}

void gml_Object_MusicForest_PreCreate_0(objects::MusicForest& self) {
	event_inherited();
}

}  // namespace minit
