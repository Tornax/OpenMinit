#include "minit/game.h"

namespace minit {

void scrFootSteps() {
	if (floor(self.anm) / 2 == floor(self.anm / 2)) {
		if ((self.spr == self.spr_walk || self.spr == self.spr_climb || self.spr == self.spr_swim) && self.step == 0) {
			if (self.spr != self.spr_climb) {
				snd_play(choose(sndWalk1, sndWalk2, sndWalk3, sndWalk4));
			}
			if (self.running == 1) {
				instance_create(self.x, self.y + 4, SmallSmokeFX);
			}
			if (self.spr == self.spr_swim && self.speed > 0) {
				snd_play(choose(sndSwim1, sndSwim2, sndSwim3, sndSwim4));
			} else if (place_meeting(self.x, self.y, washparent)) {
				snd_play(choose(sndWalkWater1, sndWalkWater2, sndWalkWater3, sndWalkWater4));
				instance_create(self.x, self.y + 5, WaterSplash);
			} else if (place_meeting(self.x, self.y, Bridge) || place_meeting(self.x, self.y, VBridge) || place_meeting(self.x, self.y, Ladder)) {
				snd_play(choose(sndWalkWood1, sndWalkWood2, sndWalkWood3, sndWalkWood4));
			}
		}
		self.step = 1;
	} else {
		self.step = 0;
	}
}

}  // namespace minit
