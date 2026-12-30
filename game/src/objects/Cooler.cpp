#include "minit/game.h"
#include "objects/Cooler.h"

namespace minit {

void gml_Object_Cooler_Create_0(objects::Cooler& self) {
	self.spr_dead = sprCoolerDead;
	event_inherited();
	self.spr_hurt = sprCoolerDead;
	self.snd_die = sndLampBreak;
}

void gml_Object_Cooler_Destroy_0(objects::Cooler& self) {
	event_inherited();
}

void gml_Object_Cooler_PreCreate_0(objects::Cooler& self) {
	event_inherited();
}

}  // namespace minit
