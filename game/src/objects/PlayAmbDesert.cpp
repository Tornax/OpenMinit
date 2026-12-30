#include "minit/game.h"
#include "objects/PlayAmbDesert.h"

namespace minit {

void gml_Object_PlayAmbDesert_Create_0(objects::PlayAmbDesert& self) {
	self.amb = ambDesert;
	event_inherited();
}

void gml_Object_PlayAmbDesert_PreCreate_0(objects::PlayAmbDesert& self) {
	event_inherited();
}

}  // namespace minit
