#include "minit/game.h"
#include "objects/PlayAmbUnderwater.h"

namespace minit {

void gml_Object_PlayAmbUnderwater_Create_0(objects::PlayAmbUnderwater& self) {
	self.amb = ambUnderWater;
	event_inherited();
}

void gml_Object_PlayAmbUnderwater_PreCreate_0(objects::PlayAmbUnderwater& self) {
	event_inherited();
}

}  // namespace minit
