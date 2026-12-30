#include "minit/game.h"
#include "objects/PlayAmbFinalFight.h"

namespace minit {

void gml_Object_PlayAmbFinalFight_Create_0(objects::PlayAmbFinalFight& self) {
	self.amb = ambFinalFight;
	event_inherited();
}

void gml_Object_PlayAmbFinalFight_PreCreate_0(objects::PlayAmbFinalFight& self) {
	event_inherited();
}

}  // namespace minit
