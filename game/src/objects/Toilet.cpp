#include "minit/game.h"
#include "objects/Toilet.h"

namespace minit {

void gml_Object_Toilet_Alarm_3(objects::Toilet& self) {
	self.pee = 0;
}

void gml_Object_Toilet_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::Toilet& self) {
	if (self.pee == 0) {
		self.pee = 1;
		snd_play(sndPee);
		self.alarm[3] = 180;
	}
}

void gml_Object_Toilet_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Toilet& self) {
	if (UberCont.item_got[ITEM_BROKEN_SWORD] == 1) {
		scrGotoCredits();
		snd_play(sndToiletFlush);
	}
}

void gml_Object_Toilet_Create_0(objects::Toilet& self) {
	self.spr_dead = sprToilet;
	event_inherited();
	self.spr_hurt = sprToilet;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 900000;
	self.pee = 0;
}

void gml_Object_Toilet_Destroy_0(objects::Toilet& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_Toilet_PreCreate_0(objects::Toilet& self) {
	event_inherited();
}

}  // namespace minit
