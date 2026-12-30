#include "minit/game.h"
#include "objects/PlayAmbSewer.h"

namespace minit {

void gml_Object_PlayAmbSewer_Create_0(objects::PlayAmbSewer& self) {
	self.amb = ambSewer;
	event_inherited();
}

void gml_Object_PlayAmbSewer_PreCreate_0(objects::PlayAmbSewer& self) {
	event_inherited();
}

}  // namespace minit
