#include "minit/game.h"
#include "objects/PlayAmbFactoryFire.h"

namespace minit {

void gml_Object_PlayAmbFactoryFire_Create_0(objects::PlayAmbFactoryFire& self) {
	self.amb = ambFactoryFire;
	event_inherited();
}

void gml_Object_PlayAmbFactoryFire_PreCreate_0(objects::PlayAmbFactoryFire& self) {
	event_inherited();
}

}  // namespace minit
