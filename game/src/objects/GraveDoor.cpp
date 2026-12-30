#include "minit/game.h"
#include "objects/Corpse.h"
#include "objects/CorpseFX.h"
#include "objects/GraveDoor.h"

namespace minit {

void gml_Object_GraveDoor_Create_0(objects::GraveDoor& self) {
	self.spr_dead = sprGraveDoor;
	event_inherited();
	self.snd_die = choose(sndTrashcanDie);
}

void gml_Object_GraveDoor_Destroy_0(objects::GraveDoor& self) {
	if (self.my_health <= 0) {
		sleep(10);
		GameCont.shake += 2;
		snd_play(self.snd_die);
		for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
			self.num = other.id;
			self.rom = room;
			self.visible = false;
		}
		for (auto& self : with<objects::CorpseFX>(instance_create(self.x, self.y, CorpseFX))) {
			self.sprite_index = other.spr_dead;
		}
	}
}

void gml_Object_GraveDoor_PreCreate_0(objects::GraveDoor& self) {
	event_inherited();
}

}  // namespace minit
