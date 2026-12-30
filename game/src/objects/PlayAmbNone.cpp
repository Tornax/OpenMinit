#include "minit/game.h"
#include "objects/MusCont.h"
#include "objects/PlayAmbNone.h"

namespace minit {

void gml_Object_PlayAmbNone_Create_0(objects::PlayAmbNone& self) {
	for (auto& self : with<objects::MusCont>()) {
		audio_sound_gain(self.amb, 0, 1000);
		self.amb = -1;
	}
}

void gml_Object_PlayAmbNone_PreCreate_0(objects::PlayAmbNone& self) {
	event_inherited();
}

}  // namespace minit
