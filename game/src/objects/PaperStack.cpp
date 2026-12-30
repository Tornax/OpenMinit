#include "minit/game.h"
#include "objects/Corpse.h"
#include "objects/LeafFX.h"
#include "objects/PaperStack.h"

namespace minit {

void gml_Object_PaperStack_Create_0(objects::PaperStack& self) {
	self.spr_dead = sprPaperClutter;
	event_inherited();
	self.snd_die = choose(sndBushDie1, sndBushDie2);
	self.image_speed = 0;
	self.image_index = random(self.image_number);
	if (UberCont.quest_boss == 2) {
		instance_destroy();
	}
}

void gml_Object_PaperStack_Destroy_0(objects::PaperStack& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			for (auto& self : with<objects::LeafFX>(instance_create(self.x + 8, self.y + 8, LeafFX))) {
				self.sprite_index = sprPaperFX;
				self.image_speed = 0;
				self.image_index = random(self.image_number);
			}
		}
	}
	if (self.my_health <= 0) {
		sleep(10);
		GameCont.shake += 2;
		snd_play(self.snd_die);
	}
	for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
		self.num = other.id;
		self.rom = room;
		self.visible = false;
	}
}

void gml_Object_PaperStack_PreCreate_0(objects::PaperStack& self) {
	event_inherited();
}

}  // namespace minit
