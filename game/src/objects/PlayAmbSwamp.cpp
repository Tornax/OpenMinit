#include "minit/game.h"
#include "objects/PlayAmbSwamp.h"

namespace minit {

void gml_Object_PlayAmbSwamp_Create_0(objects::PlayAmbSwamp& self) {
	self.amb = ambSwamp;
	event_inherited();
}

void gml_Object_PlayAmbSwamp_PreCreate_0(objects::PlayAmbSwamp& self) {
	event_inherited();
}

}  // namespace minit
