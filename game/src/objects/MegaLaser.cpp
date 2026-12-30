#include "minit/game.h"
#include "objects/MegaLaser.h"
#include "objects/SmokeFX.h"

namespace minit {

void gml_Object_MegaLaser_Collision_197cf7fc_aacb_458b_a5b1_de7c441dbca2(objects::MegaLaser& self) {
	for (Scope self : with(other.id)) {
		instance_destroy();
		snd_play(choose(sndDrillBreak1, sndDrillBreak2, sndDrillBreak3));
		for (int count = repeats(4); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, RubbleFX);
			for (auto& self : with<objects::SmokeFX>(instance_create(self.x + 8, self.y + 8, SmokeFX))) {
				self.speed /= 2;
			}
		}
		GameCont.shake += 1;
		sleep(20);
	}
}

void gml_Object_MegaLaser_Create_0(objects::MegaLaser& self) {
	self.spr_dead = sprVaseBroken;
	event_inherited();
	self.spr_hurt = sprDrillHurt;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 100;
	if (UberCont.quest_laser == 1) {
		instance_destroy();
	}
}

void gml_Object_MegaLaser_Destroy_0(objects::MegaLaser& self) {
}

void gml_Object_MegaLaser_Other_0(objects::MegaLaser& self) {
	if (self.y > room_height + 160) {
		instance_destroy();
		GameCont.shake += 5;
		snd_play(sndExplosion2);
		audio_stop_sound(sndDrillLoop);
	}
}

void gml_Object_MegaLaser_Other_5(objects::MegaLaser& self) {
	audio_stop_sound(sndDrillLoop);
}

void gml_Object_MegaLaser_PreCreate_0(objects::MegaLaser& self) {
	event_inherited();
}

void gml_Object_MegaLaser_Step_0(objects::MegaLaser& self) {
	self.cango = 0;
	var arml = instance_nearest(self.x - 16, self.y, RobotArm);
	var armr = instance_nearest(self.x + 16, self.y, RobotArm);
	if (at(arml).sprite_index == sprRobotArmLeft && at(armr).sprite_index == sprRobotArmLeft) {
		self.cango = 1;
	}
	if (self.hurt == 29) {
		snd_play(sndDrillSpin);
	}
	if (self.hurt > 0 && self.cango == 1) {
		if (self.vspeed == 0) {
			snd_play(sndDrillLoop);
		}
		self.vspeed = 2;
		self.sprite_index = sprDrillSpin;
		UberCont.quest_laser = 1;
	}
	event_inherited();
}

}  // namespace minit
