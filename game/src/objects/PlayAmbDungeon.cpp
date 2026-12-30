#include "minit/game.h"
#include "objects/PlayAmbDungeon.h"

namespace minit {

void gml_Object_PlayAmbDungeon_Create_0(objects::PlayAmbDungeon& self) {
	self.amb = ambDungeon;
	event_inherited();
}

void gml_Object_PlayAmbDungeon_PreCreate_0(objects::PlayAmbDungeon& self) {
	event_inherited();
}

}  // namespace minit
