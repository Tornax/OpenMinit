#include "minit/game.h"
#include "objects/HitFX.h"
#include "objects/Sword.h"

namespace minit {

void gml_Object_Sword_Alarm_0(objects::Sword& self) {
	self.image_speed = 0.1 + UberCont.item_got[ITEM_TURBO_INK] / 5;
}

void gml_Object_Sword_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Sword& self) {
	if (other.hurt == 0) {
		for (Scope self : with(other.id)) {
			self.hurt = 30;
			sleep(5);
			self.my_health -= 1;
			var bone = 0;
			if (instance_exists(Player)) {
				if (Player.wep == WEP_BONE) {
					bone = 1;
				}
			}
			if (bone == 1) {
				snd_play(choose(sndBoneHit1, sndBoneHit2, sndBoneHit3));
			} else if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
				snd_play(choose(sndMegaHit1, sndMegaHit2, sndMegaHit3));
				self.my_health -= 1;
			}
			if (self.my_health <= 0) {
				instance_destroy();
			}
		}
	}
}

void gml_Object_Sword_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Sword& self) {
	if (other.hurt == 0) {
		snd_play(choose(sndEnemyHit1, sndEnemyHit2, sndEnemyHit3, sndEnemyHit4));
		other.hurt = 30;
		other.my_health -= 1;
		var bone = 0;
		if (instance_exists(Player)) {
			if (Player.wep == WEP_BONE) {
				bone = 1;
			}
		}
		if (bone == 1) {
			snd_play(choose(sndBoneHit1, sndBoneHit2, sndBoneHit3));
		} else if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
			snd_play(choose(sndMegaHit1, sndMegaHit2, sndMegaHit3));
			other.my_health -= 1;
		}
		self.ang = random(360);
		for (int count = repeats(3); count > 0; count--) {
			for (auto& self : with<objects::HitFX>(instance_create(other.x, other.y, HitFX))) {
				self.image_angle = other.ang;
			}
			self.ang += 120;
		}
		sleep(30);
	}
	for (Scope self : with(other.id)) {
		if (place_free(self.x + lengthdir_x(1, other.image_angle), self.y + lengthdir_y(1, other.image_angle))) {
			self.x += lengthdir_x(1, other.image_angle);
			self.y += lengthdir_y(1, other.image_angle);
		}
	}
}

void gml_Object_Sword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Sword& self) {
	if (self.speed > 0 && (other.object_index != TreeBottom || UberCont.item_got[ITEM_GARDENING_GLOVES] == 0)) {
		snd_play(sndSwordHitWall);
	}
	self.speed = 0;
}

void gml_Object_Sword_Create_0(objects::Sword& self) {
	self.image_speed = 0;
	self.alarm[0] = 12;
	self.friction = 0.1;
	snd_play(choose(sndSword1, sndSword2, sndSword3));
	self.hitwall = 0;
	if (instance_exists(Player)) {
		if (Player.wep == WEP_BONE) {
			self.sprite_index = sprBoneAttack;
			snd_play(choose(sndBoneSwing1, sndBoneSwing2, sndBoneSwing3));
		} else if (UberCont.item_got[ITEM_MEGA_SWORD] == 1 && UberCont.quest_boss != 2) {
			snd_play(choose(sndMegaSwordSwing1, sndMegaSwordSwing2, sndMegaSwordSwing3));
			self.sprite_index = sprMegaSwordAttack;
			self.mask_index = mskMegaSwordAttack;
		} else if (UberCont.item_got[ITEM_BROKEN_SWORD] == 1) {
			self.sprite_index = sprBrokenSwordAttack;
		}
	}
}

void gml_Object_Sword_Other_7(objects::Sword& self) {
	action_kill_object();
}

void gml_Object_Sword_PreCreate_0(objects::Sword& self) {
	event_inherited();
}

}  // namespace minit
