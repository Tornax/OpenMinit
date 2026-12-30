#include "minit/game.h"
#include "objects/BrokenVase.h"
#include "objects/TreeBottom.h"

namespace minit {

void gml_Object_TreeBottom_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::TreeBottom& self) {
	if (UberCont.item_got[ITEM_GARDENING_GLOVES] == 1 && self.mask_index == mskWall && !place_meeting(self.x, self.y, tempTree)) {
		instance_destroy();
		var bone = 0;
		if (instance_exists(Player)) {
			if (Player.wep == WEP_BONE) {
				bone = 1;
			}
		}
		if (bone == 1) {
			snd_play(choose(sndBoneHit1, sndBoneHit2, sndBoneHit3));
		}
		if (instance_exists(Player)) {
			Player.cut = 1;
		}
	}
}

void gml_Object_TreeBottom_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::TreeBottom& self) {
	if (UberCont.item_got[ITEM_GARDENING_GLOVES] == 1 && self.mask_index == mskWall && !place_meeting(self.x, self.y, tempTree)) {
		instance_destroy();
		var bone = 0;
		if (instance_exists(Player)) {
			if (Player.wep == WEP_BONE) {
				bone = 1;
			}
		}
		if (bone == 1) {
			snd_play(choose(sndBoneHit1, sndBoneHit2, sndBoneHit3));
		}
		if (instance_exists(Player)) {
			Player.cut = 1;
		}
	}
}

void gml_Object_TreeBottom_Destroy_0(objects::TreeBottom& self) {
	snd_play(choose(sndTreeHit1, sndTreeHit2, sndTreeHit3, sndTreeHit4));
	instance_create(self.x, self.y, tempTree);
	sleep(20);
	GameCont.shake += 2;
	for (int count = repeats(3); count > 0; count--) {
		instance_create(self.x + 8, self.y + 8, ShardFX);
	}
	if (self.dir == 1) {
		for (auto& self : with<objects::BrokenVase>(instance_create(self.x, self.y, BrokenVase))) {
			self.image_index = other.image_index;
			self.image_speed = 0;
			self.sprite_index = other.spr_dead;
		}
	}
	var diy = self.y;
	do {
		diy -= 16;
		for (Scope self : with(instance_place(self.x, diy, TreePart))) {
			if (self.x == other.x) {
				self.vspeed = 2;
				self.alarm[0] = 8;
			}
		}
	} while (!!place_meeting(self.x, diy, TreePart));
	if (self.sprite_index == sprTree2Top && UberCont.item_got[ITEM_BOATWOOD] == 0) {
		instance_create(self.x, self.y, ItemBoat);
	}
}

void gml_Object_TreeBottom_PreCreate_0(objects::TreeBottom& self) {
	event_inherited();
}

void gml_Object_TreeBottom_Step_0(objects::TreeBottom& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 8);
	}
}

}  // namespace minit
