#include "minit/game.h"
#include "objects/BecomeHeartWall.h"

namespace minit {

void gml_Object_BecomeHeartWall_PreCreate_0(objects::BecomeHeartWall& self) {
	event_inherited();
}

void gml_Object_BecomeHeartWall_Step_0(objects::BecomeHeartWall& self) {
	if (instance_exists(Player)) {
		if (Player.my_health < Player.maxhealth) {
			snd_play(sndStoneDoorClose);
			instance_create(self.x, self.y, HeartWall);
			instance_destroy();
		}
	}
}

}  // namespace minit
