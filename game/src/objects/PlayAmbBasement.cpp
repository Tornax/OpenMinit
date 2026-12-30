#include "minit/game.h"
#include "objects/PlayAmbBasement.h"

namespace minit {

void gml_Object_PlayAmbBasement_Create_0(objects::PlayAmbBasement& self) {
	self.amb = ambBasement;
	event_inherited();
}

void gml_Object_PlayAmbBasement_PreCreate_0(objects::PlayAmbBasement& self) {
	event_inherited();
}

}  // namespace minit
