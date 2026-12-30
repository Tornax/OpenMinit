#include "minit/game.h"
#include "objects/BossDash.h"

namespace minit {

void gml_Object_BossDash_Alarm_0(objects::BossDash& self) {
	instance_destroy();
	if (instance_exists(self.creator) && instance_exists(Player)) {
		for (Scope self : with(self.creator)) {
			self.dashdir = point_direction(self.x, self.y, Player.x, Player.y);
			self.dash = 15;
			snd_play(sndFinalbossGroundStart);
			self.lop = audio_play_sound(sndFinalbossGroundLoop, 3, true);
			GameCont.shake += 3;
		}
	}
}

void gml_Object_BossDash_Create_0(objects::BossDash& self) {
	self.alarm[0] = 60;
}

void gml_Object_BossDash_PreCreate_0(objects::BossDash& self) {
	event_inherited();
}

void gml_Object_BossDash_Step_0(objects::BossDash& self) {
	if (instance_exists(self.creator)) {
		self.x = at(self.creator).x;
		self.y = at(self.creator).y;
	}
}

}  // namespace minit
