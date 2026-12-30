#include "minit/game.h"
#include "objects/Boat.h"
#include "objects/ThirstyBoat.h"

namespace minit {

void gml_Object_Boat_Create_0(objects::Boat& self) {
	self.spr_dead = sprBoatBroken;
	event_inherited();
	self.spr_hurt = sprBoatBroken;
	self.snd_die = sndBoatDie;
	if (UberCont.quest_thirsty >= 5) {
		for (auto& self : with<objects::ThirstyBoat>()) {
			instance_destroy();
		}
		instance_destroy();
		instance_create(self.x, self.y + 24, BoatThirsty);
	}
}

void gml_Object_Boat_Destroy_0(objects::Boat& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
		event_inherited();
	}
}

void gml_Object_Boat_PreCreate_0(objects::Boat& self) {
	event_inherited();
}

}  // namespace minit
