#include "minit/game.h"
#include "objects/Dog.h"
#include "objects/Drop.h"
#include "objects/HealthUp.h"

namespace minit {

void gml_Object_Dog_Alarm_0(objects::Dog& self) {
	self.sprite_index = self.myidle;
	self.image_speed = 0.1;
	motion_add(random(360), 0.5);
}

void gml_Object_Dog_Alarm_1(objects::Dog& self) {
}

void gml_Object_Dog_Alarm_2(objects::Dog& self) {
	snd_play(choose(sndDogWet1, sndDogWet2));
}

void gml_Object_Dog_Collision_06536da9_0371_4989_83cd_54de859bac42(objects::Dog& self) {
	self.vspeed = -abs(self.vspeed);
}

void gml_Object_Dog_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Dog& self) {
	if (self.alarm[1] == -1) {
		var check = 0;
		if (instance_exists(Player)) {
			if (Player.wep == WEP_BONE) {
				check = 1;
			}
		}
		if (check == 1) {
			if (UberCont.hpup_got[5] == 0 && !instance_exists(HealthUp)) {
				snd_play(sndDogBone);
				self.myidle = sprDogBone;
				self.mysleep = sprDogBoneSleep;
				self.myshake = sprDogBoneShake;
				self.sprite_index = self.myidle;
				scrAchUnlock(ACH_BEST_FRIEND);
				for (auto& self : with<objects::HealthUp>(instance_create(round((self.x - 8) / 16) * 16, round((self.y - 8) / 16) * 16, HealthUp))) {
					for (int count = repeats(4); count > 0; count--) {
						instance_create(self.x + 8, self.y + 8, ExploSmoke);
					}
					self.num = 5;
				}
			}
			Player.wep = WEP_NONE;
		} else if (self.sprite_index == self.myidle) {
			self.alarm[1] = 60;
			snd_play(choose(sndDogBark1, sndDogBark2, sndDogBark3, sndDogBark4, sndDogBark4, sndDogBark5));
			self.sprite_index = self.mysleep;
			self.speed = 0;
			self.image_speed = 0.02;
		} else if (self.sprite_index == self.mysleep) {
			snd_play(choose(sndDogBark1, sndDogBark2, sndDogBark3, sndDogBark4, sndDogBark4, sndDogBark5));
			self.alarm[1] = 60;
			self.sprite_index = self.myidle;
			self.image_speed = 0.1;
			motion_add(random(360), 0.5);
		}
		if (self.hurt == 0 && check == 0) {
			self.hurt = 18;
			sleep(100);
		}
	}
}

void gml_Object_Dog_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Dog& self) {
	if (other.wep == WEP_BONE) {
		if (UberCont.hpup_got[5] == 0 && !instance_exists(HealthUp)) {
			self.myidle = sprDogBone;
			self.mysleep = sprDogBoneSleep;
			self.myshake = sprDogBoneShake;
			if (self.sprite_index == sprDogSleep) {
				self.sprite_index = self.mysleep;
			} else {
				self.sprite_index = self.myidle;
			}
			snd_play(sndDogBone);
			scrAchUnlock(ACH_BEST_FRIEND);
			for (auto& self : with<objects::HealthUp>(instance_create(round((self.x - 8) / 16) * 16, round((self.y - 8) / 16) * 16, HealthUp))) {
				for (int count = repeats(4); count > 0; count--) {
					instance_create(self.x + 8, self.y + 8, ExploSmoke);
				}
				self.num = 5;
			}
		}
		Player.wep = WEP_NONE;
	}
}

void gml_Object_Dog_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Dog& self) {
	if (self.alarm[1] == -1) {
		var check = 0;
		if (instance_exists(Player)) {
			if (Player.wep == WEP_BONE) {
				check = 1;
			}
		}
		if (check == 1) {
			if (UberCont.hpup_got[5] == 0 && !instance_exists(HealthUp)) {
				snd_play(sndDogBone);
				self.myidle = sprDogBone;
				self.mysleep = sprDogBoneSleep;
				self.myshake = sprDogBoneShake;
				self.sprite_index = self.myidle;
				scrAchUnlock(ACH_BEST_FRIEND);
				for (auto& self : with<objects::HealthUp>(instance_create(round((self.x - 8) / 16) * 16, round((self.y - 8) / 16) * 16, HealthUp))) {
					for (int count = repeats(4); count > 0; count--) {
						instance_create(self.x + 8, self.y + 8, ExploSmoke);
					}
					self.num = 5;
				}
			}
			Player.wep = WEP_NONE;
		} else if (self.sprite_index == self.myidle) {
			self.alarm[1] = 60;
			snd_play(choose(sndDogBark1, sndDogBark2, sndDogBark3, sndDogBark4, sndDogBark4, sndDogBark5));
			self.sprite_index = self.mysleep;
			self.speed = 0;
			self.image_speed = 0.02;
		} else if (self.sprite_index == self.mysleep) {
			snd_play(choose(sndDogBark1, sndDogBark2, sndDogBark3, sndDogBark4, sndDogBark4, sndDogBark5));
			self.alarm[1] = 60;
			self.sprite_index = self.myidle;
			self.image_speed = 0.1;
			motion_add(random(360), 0.5);
		}
		if (self.hurt == 0 && check == 0) {
			self.hurt = 18;
			sleep(100);
		}
	}
}

void gml_Object_Dog_Collision_c28f9414_ba5f_41af_9b25_d970977dd6bf(objects::Dog& self) {
	if (other.sprite_index == sprPlayerIdle) {
		motion_add(point_direction(other.x, other.y, self.x, self.y), 1);
		if (self.speed > 0.5) {
			self.speed = 0.5;
		}
	}
}

void gml_Object_Dog_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Dog& self) {
	motion_add(point_direction(other.x + 8, other.y + 8, self.x, self.y), 1);
	if (self.speed > 0.5) {
		self.speed = 0.5;
	}
}

void gml_Object_Dog_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Dog& self) {
	move_bounce_solid(1);
}

void gml_Object_Dog_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6(objects::Dog& self) {
	if (self.sprite_index != self.myshake) {
		scrAchUnlock(ACH_DOG_WASHER);
		for (Scope self : with(other.id)) {
			instance_create(self.x, self.y, DropSplash);
			instance_destroy();
		}
		self.speed = 0;
		self.image_speed = 0.1;
		self.sprite_index = self.myshake;
		self.alarm[0] = 90;
		self.alarm[2] = 30;
	}
}

void gml_Object_Dog_Create_0(objects::Dog& self) {
	self.image_speed = 0.1;
	motion_add(random(360), 0.5);
	self.myidle = sprDog;
	self.mysleep = sprDogSleep;
	self.myshake = sprDogShake;
	if (UberCont.hpup_got[5] == 1) {
		self.myidle = sprDogBone;
		self.mysleep = sprDogBoneSleep;
		self.myshake = sprDogBoneShake;
	}
	self.sprite_index = self.myidle;
	if (random(4) < 1 || UberCont.item_got[ITEM_SWORD] == 0 || instance_exists(Credits) || UberCont.mary == 1 || room == romPostCredits || room == romPostCreditsPlus) {
		self.sprite_index = self.mysleep;
		self.speed = 0;
		self.x -= 24;
		self.y -= 8;
		self.image_speed = 0.02;
	}
	self.hurt = 0;
}

void gml_Object_Dog_Draw_0(objects::Dog& self) {
	if (self.hurt > 12 || (self.hurt < 6 && self.hurt != 0)) {
		draw_sprite_ext(self.sprite_index, -1, self.x, self.y, self.image_xscale, 1, 0, c_black, 1);
	} else {
		draw_self();
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
}

void gml_Object_Dog_PreCreate_0(objects::Dog& self) {
	event_inherited();
}

void gml_Object_Dog_Step_0(objects::Dog& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 2);
	}
	if (self.hspeed > 0) {
		self.image_xscale = 1;
	} else {
		self.image_xscale = -1;
	}
	if (self.sprite_index == self.myshake) {
		if (self.alarm[0] > 60) {
			self.image_speed = 0;
		} else {
			self.image_speed = 0.2;
			if (self.alarm[0] > 10 && random(3) < 1) {
				for (auto& self : with<objects::Drop>(instance_create(self.x, self.y, Drop))) {
					self.vspeed -= 0.5;
					var roll = random(0.5);
					motion_add(random(360), 1 + roll);
				}
			}
		}
	}
}

}  // namespace minit
