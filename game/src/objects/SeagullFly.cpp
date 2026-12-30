#include "minit/game.h"
#include "objects/SeagullFly.h"

namespace minit {

void gml_Object_SeagullFly_Create_0(objects::SeagullFly& self) {
	self.image_speed = 0.5;
	self.direction = 45 + random(90);
	self.speed = 1;
	snd_play(sndSeagullFly);
}

void gml_Object_SeagullFly_Other_0(objects::SeagullFly& self) {
	action_kill_object();
}

void gml_Object_SeagullFly_PreCreate_0(objects::SeagullFly& self) {
	event_inherited();
}

void gml_Object_SeagullFly_Step_0(objects::SeagullFly& self) {
	if (self.speed < 4) {
		self.speed += 0.06;
	}
}

}  // namespace minit
