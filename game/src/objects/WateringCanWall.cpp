#include "minit/game.h"
#include "objects/WateringCanWall.h"

namespace minit {

void gml_Object_WateringCanWall_PreCreate_0(objects::WateringCanWall& self) {
	event_inherited();
}

void gml_Object_WateringCanWall_Step_0(objects::WateringCanWall& self) {
	if (instance_exists(Player)) {
		if (Player.wep == WEP_WATERING_CAN) {
			snd_play(sndStoneDoorOpen);
			instance_create(self.x, self.y, BecomeWateringCanWall);
			instance_destroy();
		}
	}
}

}  // namespace minit
