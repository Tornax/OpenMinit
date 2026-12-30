#include "minit/game.h"
#include "objects/PlayAmbFactory.h"

namespace minit {

void gml_Object_PlayAmbFactory_Create_0(objects::PlayAmbFactory& self) {
	self.amb = ambFactory;
	if (UberCont.quest_boss == 2) {
		self.amb = ambFactoryFire;
	}
	event_inherited();
}

void gml_Object_PlayAmbFactory_PreCreate_0(objects::PlayAmbFactory& self) {
	event_inherited();
}

}  // namespace minit
