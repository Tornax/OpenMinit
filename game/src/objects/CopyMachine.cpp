#include "minit/game.h"
#include "objects/CopyMachine.h"
#include "objects/LeafFX.h"

namespace minit {

void gml_Object_CopyMachine_Create_0(objects::CopyMachine& self) {
	self.spr_dead = sprVaseBroken;
	event_inherited();
	self.my_health = 500000;
	self.spr_hurt = sprCopyMachineHurt;
	self.spr_idle = sprCopyMachine;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
}

void gml_Object_CopyMachine_Destroy_0(objects::CopyMachine& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(6); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_CopyMachine_PreCreate_0(objects::CopyMachine& self) {
	event_inherited();
}

void gml_Object_CopyMachine_Step_0(objects::CopyMachine& self) {
	if (self.hurt == 25) {
		snd_play(sndPrinter);
		for (auto& self : with<objects::LeafFX>(instance_create(self.x + 8, self.y + 8, LeafFX))) {
			self.sprite_index = sprPaperFX;
			self.image_speed = 0;
			self.image_index = random(self.image_number);
		}
	}
	event_inherited();
}

}  // namespace minit
