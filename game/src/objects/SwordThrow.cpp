#include "minit/game.h"
#include "objects/HitFX.h"
#include "objects/SwordThrow.h"

namespace minit {

void gml_Object_SwordThrow_Alarm_0(objects::SwordThrow& self) {
	self.back = 1;
}

void gml_Object_SwordThrow_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SwordThrow& self) {
	if (self.back == 1 && self.returns <= 0) {
		snd_play(sndSwordCatch);
		sleep(20);
		instance_destroy();
		other.can_shoot = 1;
		for (Scope self : with(other.id)) {
			if (UberCont.item_got[ITEM_TURBO_INK] == 1 && UberCont.item_got[ITEM_FAST_SHOES] == 1) {
				self.running = 1;
				self.direction = self.angle;
				self.speed = 1.4;
				self.run = 80;
			}
		}
	}
}

void gml_Object_SwordThrow_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::SwordThrow& self) {
	instance_exists(Player);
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

void gml_Object_SwordThrow_Collision_e914f448_f2ef_427a_985a_87cb074c3104(objects::SwordThrow& self) {
	self.burn = 30;
}

void gml_Object_SwordThrow_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::SwordThrow& self) {
	if (instance_exists(Player)) {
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
			self.back = 1;
		}
		for (Scope self : with(other.id)) {
			if (place_free(self.x + lengthdir_x(1, other.image_angle), self.y + lengthdir_y(1, other.image_angle))) {
				self.x += lengthdir_x(1, other.image_angle);
				self.y += lengthdir_y(1, other.image_angle);
			}
		}
	}
}

void gml_Object_SwordThrow_Create_0(objects::SwordThrow& self) {
	self.alarm[0] = 17;
	self.back = 0;
	self.hitwall = 0;
	snd_play(choose(sndSword1, sndSword2, sndSword3));
	self.image_yscale = choose(1, -1);
	self.image_speed = 0;
	self.returns = 10;
	self.burn = 0;
	if (instance_exists(Player)) {
		if (Player.wep == WEP_BONE) {
			self.sprite_index = sprBoneThrow;
		} else if (UberCont.item_got[ITEM_MEGA_SWORD] == 1 && UberCont.quest_boss != 2) {
			self.sprite_index = sprMegaSwordThrow;
		} else if (UberCont.item_got[ITEM_BROKEN_SWORD] == 1) {
			self.sprite_index = sprBrokenSwordThrow;
		}
	}
}

void gml_Object_SwordThrow_PreCreate_0(objects::SwordThrow& self) {
	event_inherited();
}

void gml_Object_SwordThrow_Step_0(objects::SwordThrow& self) {
	if (!instance_exists(Player)) {
		self.image_index = 1;
		self.speed = 0;
		if (place_meeting(self.x, self.y, waterparent)) {
			instance_create(self.x, self.y, Splash);
			instance_destroy();
		}
	} else {
		self.image_angle += 45 * self.image_yscale;
		if (self.back == 1) {
			motion_add(point_direction(self.x, self.y, Player.x, Player.y), 0.2);
		}
	}
	if (self.speed > 3) {
		self.speed = 3;
	}
	if (self.hitwall == 0) {
		if (!place_free(self.x, self.y) || place_meeting(self.x, self.y, Submarine)) {
			snd_play(sndSwordHitWall);
			GameCont.shake += 2;
			sleep(10);
			self.speed = 0;
			self.back = 1;
			self.hitwall = 1;
		}
	}
	self.returns -= 1;
	if (self.burn > 0) {
		if (random(6) < 1) {
			var roll = random(8);
			instance_create(self.x + random(8) - 4, self.y + roll - 4, FlameFX);
		}
		self.burn -= 1;
	}
}

}  // namespace minit
