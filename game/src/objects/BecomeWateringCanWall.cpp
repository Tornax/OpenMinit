#include "minit/game.h"
#include "objects/BecomeWateringCanWall.h"

namespace minit {

void gml_Object_BecomeWateringCanWall_PreCreate_0(objects::BecomeWateringCanWall& self) {
	event_inherited();
}

void gml_Object_BecomeWateringCanWall_Step_0(objects::BecomeWateringCanWall& self) {
	if (instance_exists(Player)) {
		if (Player.wep != WEP_WATERING_CAN) {
			snd_play(sndStoneDoorClose);
			instance_create(self.x, self.y, WateringCanWall);
			instance_destroy();
		}
	}
}

}  // namespace minit
