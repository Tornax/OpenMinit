#include "minit/game.h"
#include "objects/LifeSaferFall.h"

namespace minit {

void gml_Object_LifeSaferFall_Create_0(objects::LifeSaferFall& self) {
	self.gravity = 0.05;
}

void gml_Object_LifeSaferFall_PreCreate_0(objects::LifeSaferFall& self) {
	event_inherited();
}

void gml_Object_LifeSaferFall_Step_0(objects::LifeSaferFall& self) {
	if ((self.y > 80 && GameCont.mapy == 11) || (self.y > 296 && GameCont.mapy == 10)) {
		if (self.speed > 0) {
			GameCont.shake += 2;
			snd_play(sndLifeSaverFall);
		}
		self.gravity = 0;
		self.vspeed = 0;
	}
}

}  // namespace minit
