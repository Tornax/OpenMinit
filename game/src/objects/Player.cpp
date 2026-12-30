#include "minit/game.h"
#include "objects/Drop.h"
#include "objects/GhostTV.h"
#include "objects/Player.h"
#include "objects/PlayerDead.h"
#include "objects/Sword.h"
#include "objects/SwordThrow.h"
#include "objects/TeleportIn.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_Player_Alarm_0(objects::Player& self) {
	self.can_shoot = 1;
	if (UberCont.item_got[ITEM_TURBO_INK] == 1 && UberCont.item_got[ITEM_FAST_SHOES] == 1) {
		self.running = 1;
		self.direction = self.angle;
		self.speed = 1.4;
		self.run = 80;
	}
}

void gml_Object_Player_Alarm_1(objects::Player& self) {
	snd_play(sndFlashLightOff);
}

void gml_Object_Player_Alarm_2(objects::Player& self) {
	self.staired = 0;
}

void gml_Object_Player_Alarm_3(objects::Player& self) {
	for (auto& self : with<objects::TeleportIn>(instance_create(self.xprevious, self.yprevious, TeleportIn))) {
		move_snap(8, 8);
	}
}

void gml_Object_Player_Collision_06536da9_0371_4989_83cd_54de859bac42(objects::Player& self) {
	if (self.y < other.y + 2 && GameCont.maphom == 0) {
		var map = asset_get_index("hom" + string(GameCont.mapx) + "_" + string(GameCont.mapy));
		var dem = asset_get_index("hom" + string(GameCont.mapx) + "_" + string(GameCont.mapy) + "_DEMO");
		if (room_exists(map) || room_exists(dem)) {
			snd_play(sndEnterDoor);
			GameCont.maphom = 1;
			scrGotoRoom();
		}
	}
	if (self.y > other.y + 4 && GameCont.maphom == 1) {
		var map = asset_get_index("rom" + string(GameCont.mapx) + "_" + string(GameCont.mapy));
		if (room_exists(map)) {
			snd_play(sndLeaveDoor);
			if (UberCont.tutorial[TUTORIAL_WALK] == TIP_ACTIVE) {
				UberCont.tutorial[TUTORIAL_WALK] = TIP_DONE;
			}
			GameCont.maphom = 0;
			scrGotoRoom();
		}
	}
}

void gml_Object_Player_Collision_26fb29b6_3144_49a0_bdca_58b0e260f647(objects::Player& self) {
	if (other.sprite_index == sprTeleporter) {
		self.alarm[2] = 2;
		if (self.staired == 0) {
			snd_play(sndTeleport);
			self.staired = 1;
			for (auto& self : with<objects::TeleportIn>(instance_create(other.x + 8, other.y + 8, TeleportIn))) {
				move_snap(8, 8);
			}
			self.x = other.tarx + 8;
			self.y = other.tary + 8;
			for (auto& self : with<objects::TeleportIn>(instance_create(self.x, self.y, TeleportIn))) {
				move_snap(8, 8);
			}
			sleep(10);
		}
	}
}

void gml_Object_Player_Collision_3b0718f2_6ef5_4aed_ae24_7ed8f892312f(objects::Player& self) {
	self.alarm[2] = 2;
	if (self.staired == 0) {
		self.staired = 1;
		snd_play(sndLeaveDungeon);
		GameCont.mapdun = 0;
		scrGotoRoom();
	}
}

void gml_Object_Player_Collision_3b5dddd2_8def_40be_b856_6ac0813935da(objects::Player& self) {
	self.alarm[2] = 2;
	if (self.staired == 0) {
		self.staired = 1;
		snd_play(sndEnterDungeon);
		GameCont.mapdun = 1;
		scrGotoRoomSpecific(romBoss);
	}
}

void gml_Object_Player_Collision_61fb5c29_d96b_48f8_aefe_5b9d4708c4ff(objects::Player& self) {
	var map;
	if (other.mask_index != mskNone) {
		if (self.x > other.x + 14 && GameCont.maphom == 0) {
			map = asset_get_index("hom" + string(GameCont.mapx) + "_" + string(GameCont.mapy));
			if (room_exists(map)) {
				snd_play(sndEnterDoor);
				GameCont.maphom = 1;
				scrGotoRoom();
			}
		}
		if (self.x < other.x + 12 && GameCont.maphom == 1) {
			if (GameCont.mapdun == 1) {
				map = asset_get_index("dun" + string(GameCont.mapx) + "_" + string(GameCont.mapy));
			} else {
				map = asset_get_index("rom" + string(GameCont.mapx) + "_" + string(GameCont.mapy));
			}
			if (room_exists(map)) {
				snd_play(sndLeaveDoor);
				GameCont.maphom = 0;
				scrGotoRoom();
			}
		}
	}
}

void gml_Object_Player_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::Player& self) {
	if (UberCont.item_got[ITEM_FLIPPERS] == 0 && position_meeting(other.x + 8 + lengthdir_x(16, other.direction + 180), other.y + 8 + lengthdir_y(16, other.direction + 180), waterparent) && other.id == instance_nearest(self.x - 8, self.y - 8, washparent)) {
		motion_add(other.direction, 0.2);
	}
}

void gml_Object_Player_Collision_7258877c_3f6a_4293_9ee1_b3399fff18e6(objects::Player& self) {
	self.alarm[2] = 2;
	if (self.staired == 0) {
		self.staired = 1;
		snd_play(sndEnterDungeon);
		GameCont.mapdun = 1;
		scrGotoRoom();
	}
}

void gml_Object_Player_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9(objects::Player& self) {
	if (!instance_exists(BoatThirstyPlayer)) {
		if (place_meeting(self.x + 8, self.y, other.id) || place_meeting(self.x - 8, self.y, other.id)) {
			self.x = self.xprevious;
			self.hspeed = 0;
		}
		if (place_meeting(self.x, self.y + 8, other.id) || place_meeting(self.x, self.y - 8, other.id)) {
			self.y = self.yprevious;
			self.vspeed = 0;
		}
	}
}

void gml_Object_Player_Collision_88f30650_30a4_442d_b9f2_7477c19a34cd(objects::Player& self) {
	self.alarm[2] = 2;
	if (self.staired == 0) {
		self.staired = 1;
		snd_play(sndLeaveDungeon);
		var oldx = self.x;
		self.x = at(instance_furthest(self.x, self.y, HauntedStairs)).x + 8;
		self.y = at(instance_furthest(self.x, self.y, HauntedStairs)).y + 8;
		if (instance_exists(GhostTV)) {
			if (self.x < oldx) {
				UberCont.quest_hauntedfloor += 1;
			} else {
				UberCont.quest_hauntedfloor -= 1;
			}
			if (UberCont.quest_hauntedfloor < 0) {
				UberCont.quest_hauntedfloor = 13;
			}
			if (UberCont.quest_hauntedfloor > 13) {
				UberCont.quest_hauntedfloor = 0;
			}
		}
		for (auto& self : with<objects::GhostTV>()) {
			instance_destroy();
			for (auto& self : with<objects::GhostTV>(instance_create(self.xstart, self.ystart, GhostTV))) {
				self.visible = true;
			}
		}
		scrHauntHouse();
	}
}

void gml_Object_Player_Collision_8f1eb555_9f7d_44ab_9380_61be50b7b8c6(objects::Player& self) {
	if (UberCont.plus == 1) {
		if (self.hurt == 0 && !instance_exists(ItemGot)) {
			self.my_health -= 1;
			self.hurt = 30;
			GameCont.shake += 2;
			sleep(30);
			motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
		}
	} else {
		motion_add(point_direction(other.x + 8, other.y + 8, self.x, self.y), 1.5);
	}
}

void gml_Object_Player_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03(objects::Player& self) {
	if (place_meeting(self.x + 8, self.y, other.id) || place_meeting(self.x - 8, self.y, other.id)) {
		self.x = self.xprevious - self.hspeed;
		self.hspeed = 0;
	}
	if (place_meeting(self.x, self.y + 8, other.id) || place_meeting(self.x, self.y - 8, other.id)) {
		self.y = self.yprevious - self.vspeed;
		self.vspeed = 0;
	}
}

void gml_Object_Player_Collision_9b411ea2_0c79_4471_967f_a21587ed5774(objects::Player& self) {
	if (other.speed == 0) {
		motion_add(point_direction(other.x, other.y, self.x, self.y), 0.5);
	} else {
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 0.5);
			self.speed = 0.5;
		}
	}
}

void gml_Object_Player_Collision_cbd7250d_eb6e_421f_9576_af4fbed65a2c(objects::Player& self) {
	if (self.hurt == 0 && !instance_exists(ItemGot)) {
		if (other.object_index == Electricity) {
			snd_play(sndElectricityHurt);
		}
		self.my_health -= 1;
		self.hurt = 60;
		GameCont.shake += 2;
		sleep(30);
	}
	motion_add(point_direction(other.x + 8, other.y + 8, self.x, self.y), 2);
}

void gml_Object_Player_Collision_cd366a3e_76e0_4716_a43b_4b5ba20299be(objects::Player& self) {
	if (self.vspeed != 0) {
		if (self.x < other.x + 5 && !self.hspeed < 0) {
			self.hspeed += 0.2;
			if (self.vspeed > 0) {
				self.vspeed -= 0.2;
			}
			if (self.vspeed < 0) {
				self.vspeed += 0.2;
			}
		}
		if (self.x > other.x + 12 && !self.hspeed > 0) {
			self.hspeed -= 0.2;
			if (self.vspeed > 0) {
				self.vspeed -= 0.2;
			}
			if (self.vspeed < 0) {
				self.vspeed += 0.2;
			}
		}
	}
}

void gml_Object_Player_Collision_cf434887_3862_427a_8f1d_f121bde6dd75(objects::Player& self) {
	if (self.hspeed != 0) {
		if (self.y < other.y + 4 && !self.vspeed < 0) {
			self.vspeed += 0.2;
			if (self.hspeed > 0) {
				self.hspeed -= 0.2;
			}
			if (self.hspeed < 0) {
				self.hspeed += 0.2;
			}
		}
		if (self.y > other.y + 12 && !self.vspeed > 0) {
			self.vspeed -= 0.2;
			if (self.hspeed > 0) {
				self.hspeed -= 0.2;
			}
			if (self.hspeed < 0) {
				self.hspeed += 0.2;
			}
		}
	}
}

void gml_Object_Player_Collision_d12785aa_4207_4853_bb08_9f0cd4d4e58e(objects::Player& self) {
	if (self.y > other.y + 4 && GameCont.maphom == 0) {
		var dir = 0;
		if (!instance_exists(HotelRoof)) {
			dir = 1;
		} else if (HotelRoof.visible == true) {
			dir = 1;
		}
		if (dir == 1) {
			var map = asset_get_index("hom" + string(GameCont.mapx) + "_" + string(GameCont.mapy));
			if (room_exists(map)) {
				snd_play(sndEnterDoor);
				GameCont.maphom = 1;
				scrGotoRoomSpecific(map);
			}
		}
	}
	if (self.y < other.y + 2 && GameCont.maphom == 1) {
		var map = asset_get_index("rom" + string(GameCont.mapx) + "_" + string(GameCont.mapy));
		if (room_exists(map)) {
			snd_play(sndLeaveDoor);
			if (UberCont.tutorial[TUTORIAL_WALK] == TIP_ACTIVE) {
				UberCont.tutorial[TUTORIAL_WALK] = TIP_DONE;
			}
			GameCont.maphom = 0;
			scrGotoRoom();
		}
	}
}

void gml_Object_Player_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Player& self) {
	motion_add(point_direction(other.x + 8, other.y + 8, self.x, self.y), 1.5);
}

void gml_Object_Player_Collision_e145c218_d0e0_41fe_a6a7_eae1bd9e799d(objects::Player& self) {
	if (other.object_index != Moose && other.mask_index != mskNone) {
		motion_add(point_direction(other.x + 8, other.y + 8, self.x, self.y), 1.5);
	}
}

void gml_Object_Player_Collision_e914f448_f2ef_427a_985a_87cb074c3104(objects::Player& self) {
	if (self.hurt == 0 && !instance_exists(ItemGot)) {
		self.my_health -= 1;
		self.hurt = 60;
		GameCont.shake += 2;
		sleep(30);
		self.burn = 30;
	}
	motion_add(point_direction(other.x, other.y, self.x, self.y), 2);
}

void gml_Object_Player_Collision_eb3fd7e8_c56b_4f79_956e_8cfe8ab4d443(objects::Player& self) {
	if (other.sprite_index == sprChest) {
		motion_add(point_direction(other.x + 8, other.y + 8, self.x, self.y), 1.5);
	}
}

void gml_Object_Player_Collision_f78342a8_db04_48d4_b2d7_96a5d2923a65(objects::Player& self) {
	if (other.sprite_index == sprTelevatorOn) {
		self.alarm[2] = 2;
		if (self.staired == 0) {
			scrAchUnlock(ACH_TRAVELER);
			if (UberCont.televator[other.unlock] == 0) {
				snd_play(sndTeleportFirst);
			} else {
				snd_play(sndTeleport);
			}
			UberCont.televator[other.unlock] = 1;
			if (UberCont.televator[1] == 1 && UberCont.televator[2] == 1 && UberCont.televator[3] == 1) {
				scrAchUnlock(ACH_WORLD_TRAVELER);
			}
			self.staired = 1;
			GameCont.mapx = other.mapx;
			GameCont.mapy = other.mapy;
			self.x = other.tarx;
			self.y = other.tary;
			scrGotoRoom();
			self.alarm[3] = 1;
			sleep(10);
		}
	}
}

void gml_Object_Player_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Player& self) {
	move_contact_solid(self.direction, max(1, median(1.5, self.speed, 0)));
	if (!place_free(self.x + self.hspeed, self.y)) {
		self.hspeed /= 2;
		if (!place_free(self.x + self.hspeed, self.y)) {
			self.hspeed = 0;
		}
	}
	if (!place_free(self.x, self.y + self.vspeed)) {
		self.vspeed /= 2;
		if (!place_free(self.x, self.y + self.vspeed)) {
			self.vspeed = 0;
		}
	}
}

void gml_Object_Player_Create_0(objects::Player& self) {
	UberCont.runs += 1;
	if (UberCont.runs > 2 && UberCont.tutorial[TUTORIAL_RESTART] == TIP_LOCKED) {
		UberCont.tutorial[TUTORIAL_RESTART] = TIP_ACTIVE;
	}
	self.image_speed = 0.1;
	self.right = 1;
	self.spr = sprPlayerIdle;
	self.spr_idle = sprPlayerIdle;
	self.spr_hurt = sprPlayerHurt;
	self.spr_walk = sprPlayerWalk;
	self.spr_attack = sprPlayerAttack;
	self.spr_swim = sprPlayerSwim;
	self.spr_climb = sprPlayerClimb;
	self.spr_sink = sprPlayerSink;
	self.spr_hurtswim = sprPlayerHurtSwim;
	self.spr_dead = sprPlayerDead;
	self.spr_deadswim = sprPlayerDeadSwim;
	self.spr_aim = sprPlayerAim;
	if (UberCont.mary == 1) {
		self.spr = sprMaryIdle;
		self.spr_idle = sprMaryIdle;
		self.spr_hurt = sprMaryHurt;
		self.spr_walk = sprMaryWalk;
		self.spr_attack = sprMaryAttack;
		self.spr_swim = sprMarySwim;
		self.spr_climb = sprMaryClimb;
		self.spr_sink = sprMarySink;
		self.spr_hurtswim = sprMaryHurtSwim;
		self.spr_dead = sprMaryDead;
		self.spr_deadswim = sprMaryDeadSwim;
		self.spr_aim = sprMaryAim;
	}
	self.burn = 0;
	self.anm = 0;
	self.angle = 0;
	self.hurt = 0;
	self.run = 0;
	self.running = 0;
	self.ran = 0;
	self.photod = 0;
	self.cut = 0;
	self.sink = 0;
	self.sinking = 0;
	self.staired = 0;
	self.can_shoot = 1;
	self.charge = 0;
	self.thrown = 0;
	self.my_health = 2 - UberCont.plus;
	if (UberCont.plus == 0) {
		for (var i = 0; i < 16; i += 1) {
			self.my_health += UberCont.hpup_got[i];
		}
	} else if (UberCont.hpup_got[4] == 1) {
		self.my_health += 1;
	}
	self.maxhealth = self.my_health;
	self.step = 0;
	self.wep = WEP_NONE;
	if (UberCont.item_got[ITEM_SWORD] == 1) {
		self.wep = WEP_SWORD;
	}
	if (UberCont.quest_smith == 1) {
		self.wep = WEP_WATERING_CAN;
	}
}

void gml_Object_Player_Destroy_0(objects::Player& self) {
	for (auto& self : with<objects::PlayerDead>(instance_create(self.x, self.y, PlayerDead))) {
		self.spr_dead = other.spr_dead;
		self.spr_deadswim = other.spr_deadswim;
		self.sprite_index = self.spr_dead;
		self.image_xscale = other.right;
		motion_add(other.direction, other.speed);
		if (self.speed > 0) {
			self.speed = 2;
		}
		self.friction = 0.1;
	}
	sleep(60);
	if (instance_exists(GameCont)) {
		GameCont.shake += 3;
	}
	if (GameCont.time > 0) {
		snd_play(choose(sndPlayerDie1, sndPlayerDie2));
	} else {
		snd_play(choose(sndPlayerDieTime1, sndPlayerDieTime2));
	}
	audio_stop_sound(sndWateringCanLoop);
	audio_stop_sound(MusCont.music);
	for (auto& self : with<objects::UberCont>()) {
		scrSave(string(self.savename));
	}
}

void gml_Object_Player_Draw_0(objects::Player& self) {
	if (GameCont.screenshotting == 0 && !(UberCont.mary == 1 && (instance_exists(oCamera) || instance_exists(Photo)))) {
		if (self.sink > 30) {
			self.spr = self.spr_sink;
			self.anm = self.sink / 60;
		}
		var canspr = sprWateringCan;
		if (UberCont.item_got[ITEM_FIRE_EXTINGUISHER] == 1) {
			canspr = sprExtinguisher;
		}
		var can = 0;
		if (key_hold(UberCont.key_attk) && self.spr != self.spr_swim) {
			can = 1;
		}
		if (self.wep == WEP_WATERING_CAN && !instance_exists(ItemGot)) {
			draw_sprite_ext(canspr, can, self.x, self.y, self.right, 1, 0, c_white, 1);
		}
		var bak = sprSwordBack;
		var snk = sprSwordBackSink;
		if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
			bak = sprMegaSwordBack;
			snk = sprMegaSwordBackSink;
		}
		if (UberCont.item_got[ITEM_BROKEN_SWORD] == 1) {
			bak = sprBrokenSwordBack;
			snk = sprBrokenSwordSink;
		}
		if (self.wep == WEP_BONE) {
			bak = sprBoneBack;
			snk = sprBoneSink;
		}
		if ((self.wep == WEP_SWORD || self.wep == WEP_BONE) && self.can_shoot == 1 && self.spr != self.spr_climb && !((self.wep == WEP_SWORD || self.wep == WEP_BONE) && self.charge > 30 && UberCont.item_got[ITEM_SWORD_THROW] == 1 && sin(self.charge) > 0)) {
			if (self.spr == self.spr_sink) {
				draw_sprite_ext(snk, self.anm, self.x, self.y - key_hold(UberCont.key_attk), self.right, 1, 0, c_white, 1);
			} else {
				draw_sprite_ext(bak, 0, self.x, self.y - key_hold(UberCont.key_attk), self.right, 1, 0, c_white, 1);
			}
		}
		if (self.hurt > 0) {
			self.hurt -= 1;
			if (self.spr == self.spr_swim) {
				draw_sprite_ext(self.spr_hurtswim, self.hurt * 0.2, self.x, self.y, self.right, 1, 0, c_white, 1);
			} else {
				draw_sprite_ext(self.spr_hurt, self.hurt * 0.2, self.x, self.y, self.right, 1, 0, c_white, 1);
			}
		} else {
			draw_sprite_ext(self.spr, self.anm, self.x, self.y, self.right, 1, 0, c_white, 1);
			self.anm += 0.1;
		}
		if ((self.wep == WEP_SWORD || self.wep == WEP_BONE) && self.can_shoot == 1 && self.spr == self.spr_climb && !((self.wep == WEP_SWORD || self.wep == WEP_BONE) && self.charge > 30 && UberCont.item_got[ITEM_SWORD_THROW] == 1 && sin(self.charge) > 0)) {
			draw_sprite_ext(bak, 0, self.x, self.y, self.right, 1, 0, c_white, 1);
		}
		if (self.wep == WEP_CAMERA && !instance_exists(ItemGot)) {
			draw_sprite_ext(sprCamera, can, self.x, self.y, self.right, 1, 0, c_white, 1);
		}
	}
}

void gml_Object_Player_KeyPress_66(objects::Player& self) {
	if (keyboard_check(vk_control) && UberCont.cheats == 1) {
		self.wep = WEP_BONE;
	}
}

void gml_Object_Player_KeyPress_73(objects::Player& self) {
	if (keyboard_check(vk_control) && UberCont.cheats == 1) {
		GameCont.nohud = 1;
		GameCont.timestop = 1;
	}
}

void gml_Object_Player_KeyPress_85(objects::Player& self) {
	if (keyboard_check(vk_control) && UberCont.cheats == 1) {
		UberCont.vict_unlock_mary = 1;
		UberCont.vict_unlock_second = 1;
		UberCont.coins = 13;
		UberCont.quest_island1 = 1;
		UberCont.quest_island2 = 1;
		UberCont.quest_island3 = 1;
		UberCont.quest_thirsty = 5;
		UberCont.quest_boss = 1;
		UberCont.quest_photoguard = 1;
		UberCont.quest_laser = 0;
		UberCont.item_got[ITEM_CURSE] = 1;
		UberCont.item_got[ITEM_SWORD] = 1;
		UberCont.item_got[ITEM_COFFEE] = 1;
		UberCont.item_got[ITEM_FLASHLIGHT] = 1;
		if (UberCont.item_got[ITEM_FLIPPERS] == 1) {
			UberCont.item_got[ITEM_FLIPPERS] = 0;
		} else {
			UberCont.item_got[ITEM_FLIPPERS] = 1;
		}
		UberCont.item_got[ITEM_LIGHTHOUSE_KEY] = 1;
		UberCont.item_got[ITEM_WATERING_CAN] = 1;
		if (UberCont.item_got[ITEM_SWORD_THROW] == 1) {
			UberCont.item_got[ITEM_SWORD_THROW] = 0;
		} else {
			UberCont.item_got[ITEM_SWORD_THROW] = 1;
		}
		if (UberCont.item_got[ITEM_FAST_SHOES] == 1) {
			UberCont.item_got[ITEM_FAST_SHOES] = 0;
		} else {
			UberCont.item_got[ITEM_FAST_SHOES] = 1;
		}
		UberCont.item_got[ITEM_GARDENING_GLOVES] = 1;
		UberCont.item_got[ITEM_BOATWOOD] = 1;
		if (UberCont.item_got[ITEM_CAMERA] == 1) {
			UberCont.item_got[ITEM_CAMERA] = 0;
		} else {
			UberCont.item_got[ITEM_CAMERA] = 1;
		}
		if (UberCont.item_got[ITEM_BASEMENT_KEY] == 1) {
			UberCont.item_got[ITEM_BASEMENT_KEY] = 0;
		} else {
			UberCont.item_got[ITEM_BASEMENT_KEY] = 1;
		}
		if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
			UberCont.item_got[ITEM_MEGA_SWORD] = 0;
		} else {
			UberCont.item_got[ITEM_MEGA_SWORD] = 1;
		}
		UberCont.item_got[ITEM_TURBO_INK] = 1;
		UberCont.item_got[ITEM_GRINDER] = 1;
		UberCont.hpup_got[0] = 1;
		UberCont.hpup_got[2] = 1;
		UberCont.hpup_got[3] = 1;
		UberCont.televator[0] = 1;
		UberCont.televator[1] = 1;
		UberCont.televator[2] = 1;
		UberCont.televator[3] = 1;
		GameCont.timestop = 1;
		UberCont.swrd_got[0] = 1;
		UberCont.swrd_got[1] = 1;
		UberCont.swrd_got[2] = 1;
		UberCont.swrd_got[3] = 1;
		UberCont.shrds = 4;
		self.wep = WEP_SWORD;
	}
}

void gml_Object_Player_Other_5(objects::Player& self) {
	audio_stop_sound(sndWateringCanLoop);
	scrTutorialRoomEnd();
}

void gml_Object_Player_PreCreate_0(objects::Player& self) {
	event_inherited();
}

void gml_Object_Player_Step_0(objects::Player& self) {
	var lastspr = self.spr;
	if ((!(self.charge > 0 && self.wep != WEP_NONE) || (self.wep == WEP_WATERING_CAN && UberCont.item_got[ITEM_FIRE_EXTINGUISHER] == 1)) && self.can_shoot == 1) {
		if (key_hold(UberCont.key_west)) {
			if (!instance_exists(ItemGot)) {
				self.right = -1;
			}
			self.hspeed -= 0.5;
		}
		if (key_hold(UberCont.key_east)) {
			if (!instance_exists(ItemGot)) {
				self.right = 1;
			}
			self.hspeed += 0.5;
		}
		if (key_hold(UberCont.key_nort)) {
			self.vspeed -= 0.5;
		}
		if (key_hold(UberCont.key_sout)) {
			self.vspeed += 0.5;
		}
	}
	if (self.wep != WEP_NONE && key_hold(UberCont.key_attk) && self.spr == self.spr_walk) {
		self.friction = 0.05;
	} else {
		self.friction = 0.3;
	}
	if (self.speed > 1.4 && UberCont.item_got[ITEM_FAST_SHOES] == 1 && self.spr != self.spr_swim) {
		self.run += 1;
		if (self.run > 80) {
			self.ran = 1;
			self.running = 1;
		}
	}
	if (self.speed <= 1.4 || self.spr == self.spr_swim) {
		self.run = 0;
		self.running = 0;
	}
	if (self.speed > 1.5 + self.running * 0.5) {
		self.speed = 1.5 + self.running * 0.5;
	}
	if (place_meeting(self.x, self.y, Ladder) && self.speed > 0.8) {
		self.speed = 0.8;
	}
	if (place_meeting(self.x, self.y, Wind) && place_free(self.x, self.y - 1.6)) {
		self.y -= 1.6;
	}
	if (self.speed > 0.21 && (place_free(self.x + self.hspeed, self.y) || place_free(self.x, self.y + self.vspeed))) {
		self.spr = self.spr_walk;
	} else {
		self.spr = self.spr_idle;
	}
	if (key_hold(UberCont.key_west)) {
		self.angle = 180;
	}
	if (key_hold(UberCont.key_east)) {
		self.angle = 0;
	}
	if (key_hold(UberCont.key_nort)) {
		self.angle = 90;
	}
	if (key_hold(UberCont.key_sout)) {
		self.angle = 270;
	}
	if (place_meeting(self.x, self.y, waterparent) && !place_meeting(self.x, self.y, Bridge) && !place_meeting(self.x, self.y, BoxFloat) && !place_meeting(self.x, self.y, VBridge) && !place_meeting(self.x, self.y, belt) && !instance_exists(BoatThirstyPlayer) && !place_meeting(self.x, self.y, WaterWall) && !(self.charge > 0)) {
		if (lastspr != self.spr_swim && lastspr != self.spr_sink && lastspr != self.spr_hurtswim) {
			instance_create(self.x, self.y, Splash);
		}
		self.spr = self.spr_swim;
	} else if (self.spr == self.spr_swim) {
		self.spr = self.spr_idle;
	}
	var cof = GameCont.time - 33;
	if (((cof <= 600 && round(cof / 60) == cof / 60) || (cof <= 180 && round(cof / 15) == cof / 15)) && !instance_exists(ItemGot) && !instance_exists(SwordBreak)) {
		if (round(cof / 60) == cof / 60) {
			if (cof / 60 == 0) {
				snd_play(sndClock4);
			} else if (cof / 60 <= 3) {
				snd_play(sndClock3);
			} else if (cof / 60 <= 6) {
				snd_play(sndClock2);
			} else {
				snd_play(sndClock1);
			}
		}
		instance_create(self.x, self.y, Sweat);
	}
	if (key_hold(UberCont.key_attk) && self.can_shoot == 1 && (self.wep != WEP_NONE || instance_exists(SwordBreak)) && self.spr != self.spr_swim) {
		if (self.charge == 0) {
			for (int count = repeats(3); count > 0; count--) {
				instance_create(self.x, self.y, Sweat);
			}
		}
		self.spr = self.spr_aim;
		if (self.angle == 90 - self.right * 90) {
			self.anm = 0;
		}
		if (self.angle == 90 + self.right * 90) {
			self.anm = 1;
		}
		if (self.angle == 90) {
			self.anm = 2;
		}
		if (self.angle == 270) {
			self.anm = 3;
		}
		self.charge += 1;
		if (self.charge == 25 && (self.wep == WEP_SWORD || self.wep == WEP_BONE) && UberCont.item_got[ITEM_SWORD_THROW] == 1) {
			snd_play(sndSwordCharged);
		}
		if (self.wep == WEP_WATERING_CAN) {
			if (!audio_is_playing(sndWateringCanLoop)) {
				audio_play_sound(sndWateringCanLoop, 0, true);
			}
			for (auto& self : with<objects::Drop>(instance_create(self.x + self.right * 12, self.y + 1, Drop))) {
				self.hspeed = other.right * 1.2;
				self.vspeed = -0.4;
				self.direction += random(20) - 10;
				self.speed -= random(0.3);
				if (UberCont.item_got[ITEM_FIRE_EXTINGUISHER] == 1) {
					self.direction = other.angle + random(40) - 20;
					self.speed += 2;
				}
			}
		}
	} else if (self.can_shoot == 0) {
		self.spr = self.spr_attack;
		self.anm = 1;
	}
	if (key_release(UberCont.key_attk) && self.can_shoot == 1 && self.spr != self.spr_swim) {
		if (self.wep == WEP_SWORD || self.wep == WEP_BONE) {
			if (self.charge >= 25 && UberCont.item_got[ITEM_SWORD_THROW] == 1) {
				snd_play(sndSwordThrow);
				if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
					snd_play(sndMegaThrow);
				}
				self.thrown = 1;
				self.can_shoot = 0;
				for (auto& self : with<objects::SwordThrow>(instance_create(self.x, self.y, SwordThrow))) {
					self.image_angle = other.angle;
					motion_add(self.image_angle, 4);
				}
				if (self.angle == 0) {
					self.right = 1;
				}
				if (self.angle == 180) {
					self.right = -1;
				}
			} else {
				self.can_shoot = 0;
				self.alarm[0] = 30 - UberCont.item_got[ITEM_TURBO_INK] * 18;
				for (auto& self : with<objects::Sword>(instance_create(self.x, self.y, Sword))) {
					self.image_angle = other.angle;
					motion_add(self.image_angle, 1);
				}
				if (self.angle == 0) {
					self.right = 1;
				}
				if (self.angle == 180) {
					self.right = -1;
				}
			}
		}
		if (self.wep == WEP_WATERING_CAN) {
			audio_stop_sound(sndWateringCanLoop);
		}
		self.charge = 0;
	}
	if (key_press(UberCont.key_attk) && self.can_shoot == 1 && self.spr != self.spr_swim && !instance_exists(Photo)) {
		if (self.wep == WEP_CAMERA) {
			instance_create(self.x + self.right * 100, self.y, Photo);
		}
	}
	if (self.my_health >= 0) {
		scrRoomTransitions();
	}
	if (place_meeting(self.x, self.y, Quicksand)) {
		self.sinking += 1;
		if (self.sinking > 1) {
			if (self.speed > 0.5) {
				self.speed = 0.5;
			}
		}
		if (self.speed == 0) {
			self.sink += 1;
			self.anm -= 0.1;
			if (self.sink > 600) {
				snd_play(sndQuicksandSink);
				var map = asset_get_index("dun" + string(GameCont.mapx) + "_" + string(GameCont.mapy));
				if (room_exists(map)) {
					snd_play(sndEnterDungeon);
					if (self.wep == WEP_WATERING_CAN || self.wep == WEP_CAMERA) {
						self.wep = WEP_NONE;
					}
					GameCont.mapdun = 1;
					room_goto(map);
				}
				self.sink = 0;
			}
		} else {
			self.sink = 0;
		}
	} else {
		self.sinking = 0;
		self.sink = 0;
	}
	if (place_meeting(self.x, self.y, Ladder)) {
		if (self.speed == 0) {
			self.anm -= 0.1;
		}
		self.spr = self.spr_climb;
	} else if (self.spr == self.spr_climb) {
		self.spr = self.spr_idle;
	}
	if (key_press(UberCont.key_dead)) {
		if (!instance_exists(ItemGot) && !instance_exists(SwordBreak) && UberCont.item_got[ITEM_SWORD] == 1 && room != romBoss) {
			scrTutorialRoomEnd();
			audio_stop_sound(sndClock1);
			audio_stop_sound(sndClock2);
			audio_stop_sound(sndClock3);
			audio_stop_sound(sndClock4);
			snd_play(sndClock4);
			self.my_health = 0;
			if (UberCont.tutorial[TUTORIAL_RESTART] == TIP_ACTIVE && UberCont.runs > 2) {
				UberCont.tutorial[TUTORIAL_RESTART] = TIP_DONE;
			}
		}
	}
	if (self.my_health <= 0) {
		instance_destroy();
		scrDeath();
	}
	scrFootSteps();
	if (self.hurt == 59) {
		snd_play(choose(sndPlayerHit1, sndPlayerHit2, sndPlayerHit3, sndPlayerHit4));
	}
	if (self.burn > 0) {
		if (random(6) < 1) {
			var roll = random(8);
			instance_create(self.x + random(8) - 4, self.y + roll - 4, FlameFX);
		}
		self.burn -= 1;
	}
	if (place_meeting(self.x, self.y, Water)) {
		if (place_free(self.x, self.y + 0.5) && !place_meeting(other.x, other.y, WaterWall)) {
			self.y += 0.5;
		}
	}
	if (place_meeting(self.x, self.y, BeltU) && place_free(self.x, self.y - 0.5)) {
		self.y -= 0.5;
	}
	if (place_meeting(self.x, self.y, BeltD) && place_free(self.x, self.y + 0.5)) {
		self.y += 0.5;
	}
	if (place_meeting(self.x, self.y, BeltL) && place_free(self.x - 0.5, self.y)) {
		self.x -= 0.5;
	}
	if (place_meeting(self.x, self.y, BeltR) && place_free(self.x + 0.5, self.y)) {
		self.x += 0.5;
	}
}

}  // namespace minit
