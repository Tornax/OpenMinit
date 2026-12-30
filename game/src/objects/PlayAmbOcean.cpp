#include "minit/game.h"
#include "objects/PlayAmbOcean.h"

namespace minit {

void gml_Object_PlayAmbOcean_Create_0(objects::PlayAmbOcean& self) {
	self.amb = ambOcean;
	event_inherited();
}

void gml_Object_PlayAmbOcean_PreCreate_0(objects::PlayAmbOcean& self) {
	event_inherited();
}

}  // namespace minit
