#include "minit/game.h"
#include "objects/Corpse.h"
#include "objects/TrashCan.h"
#include "objects/TrashCanDie.h"

namespace minit {

void gml_Object_TrashCan_Create_0(objects::TrashCan& self) {
	self.spr_dead = sprTrashcanDead;
	event_inherited();
	self.snd_die = choose(sndTrashcanDie);
}

void gml_Object_TrashCan_Destroy_0(objects::TrashCan& self) {
	if (self.my_health <= 0) {
		sleep(10);
		GameCont.shake += 2;
		snd_play(self.snd_die);
		for (auto& self : with<objects::TrashCanDie>(instance_create(self.x, self.y, TrashCanDie))) {
			self.sprite_index = other.spr_dead;
		}
		for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
			self.num = other.id;
			self.rom = room;
			self.visible = false;
		}
	}
}

void gml_Object_TrashCan_PreCreate_0(objects::TrashCan& self) {
	event_inherited();
}

}  // namespace minit
