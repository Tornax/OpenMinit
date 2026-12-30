#include "minit/game.h"
#include "objects/Electricity.h"
#include "objects/Generator.h"

namespace minit {

void gml_Object_Generator_Create_0(objects::Generator& self) {
	self.spr_dead = sprGenerator2Off;
	event_inherited();
	self.my_health = 1;
	self.spr_hurt = sprVaseHurt;
	self.snd_die = choose(sndElectricityDown);
	if (UberCont.quest_electricity == 1) {
		instance_destroy();
	}
	self.image_speed = 0.1;
}

void gml_Object_Generator_Destroy_0(objects::Generator& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(5); count > 0; count--) {
			instance_create(self.x, self.y, ExploSmoke);
		}
		instance_create(self.x, self.y, BossExplosion);
		GameCont.shake += 2;
		instance_create(self.x, self.y, Spark);
		for (auto& self : with<objects::Electricity>()) {
			instance_create(self.x + 8, self.y + 8, Spark);
		}
	}
	event_inherited();
	if (UberCont.quest_electricity == 0) {
		snd_play(sndElectricityDown);
		UberCont.quest_electricity = 1;
	}
	for (auto& self : with<objects::Electricity>()) {
		instance_destroy();
	}
}

void gml_Object_Generator_PreCreate_0(objects::Generator& self) {
	event_inherited();
}

}  // namespace minit
