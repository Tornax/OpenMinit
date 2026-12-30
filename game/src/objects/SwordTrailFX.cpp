#include "minit/game.h"
#include "objects/SwordTrailFX.h"

namespace minit {

void gml_Object_SwordTrailFX_Other_7(objects::SwordTrailFX& self) {
	action_kill_object();
}

void gml_Object_SwordTrailFX_PreCreate_0(objects::SwordTrailFX& self) {
	event_inherited();
}

}  // namespace minit
