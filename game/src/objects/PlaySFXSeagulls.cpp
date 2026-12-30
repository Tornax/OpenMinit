#include "minit/game.h"
#include "objects/PlaySFXSeagulls.h"

namespace minit {

void gml_Object_PlaySFXSeagulls_Create_0(objects::PlaySFXSeagulls& self) {
	self.sfx = ambSeagulls;
	event_inherited();
}

void gml_Object_PlaySFXSeagulls_PreCreate_0(objects::PlaySFXSeagulls& self) {
	event_inherited();
}

}  // namespace minit
