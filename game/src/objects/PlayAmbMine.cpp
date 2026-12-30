#include "minit/game.h"
#include "objects/PlayAmbMine.h"

namespace minit {

void gml_Object_PlayAmbMine_Create_0(objects::PlayAmbMine& self) {
	self.amb = ambMine;
	event_inherited();
}

void gml_Object_PlayAmbMine_PreCreate_0(objects::PlayAmbMine& self) {
	event_inherited();
}

}  // namespace minit
