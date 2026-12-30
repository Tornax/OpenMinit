#include "minit/game.h"
#include "objects/PlayAmbOasis.h"

namespace minit {

void gml_Object_PlayAmbOasis_Create_0(objects::PlayAmbOasis& self) {
	self.amb = ambOasis;
	event_inherited();
}

void gml_Object_PlayAmbOasis_PreCreate_0(objects::PlayAmbOasis& self) {
	event_inherited();
}

}  // namespace minit
