#include "minit/game.h"
#include "objects/LilyBot.h"

namespace minit {

void gml_Object_LilyBot_Other_7(objects::LilyBot& self) {
	self.image_speed = 0.05;
	if (self.sprite_index != sprLilyBotIdle) {
		snd_play(sndLily2);
	}
	self.sprite_index = sprLilyBotIdle;
}

void gml_Object_LilyBot_PreCreate_0(objects::LilyBot& self) {
	event_inherited();
}

}  // namespace minit
