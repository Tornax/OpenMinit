#include "minit/game.h"
#include "objects/SwordWallPost.h"

namespace minit {

void gml_Object_SwordWallPost_Create_0(objects::SwordWallPost& self) {
	if (UberCont.quest_boss != 2) {
		instance_destroy();
	}
}

void gml_Object_SwordWallPost_PreCreate_0(objects::SwordWallPost& self) {
	event_inherited();
}

}  // namespace minit
