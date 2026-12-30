#include "minit/game.h"
#include "objects/MenuSparkleFX.h"

namespace minit {

void gml_Object_MenuSparkleFX_PreCreate_0(objects::MenuSparkleFX& self) {
	event_inherited();
}

void gml_Object_MenuSparkleFX_Step_0(objects::MenuSparkleFX& self) {
	if (random(30) < 1) {
		var roll = random(room_height);
		instance_create(random(room_width), roll, Sparkle);
	}
}

}  // namespace minit
