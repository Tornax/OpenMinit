#include "minit/game.h"
#include "objects/RobotArm.h"

namespace minit {

void gml_Object_RobotArm_Create_0(objects::RobotArm& self) {
	self.spr_dead = sprUmbrellaDead;
	event_inherited();
	self.spr_hurt = sprRobotArmLeft;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 9000;
	self.image_index = 6;
	self.image_speed = 0;
}

void gml_Object_RobotArm_Draw_0(objects::RobotArm& self) {
	draw_self();
}

void gml_Object_RobotArm_Other_7(objects::RobotArm& self) {
	self.image_index = 5;
	self.image_speed = 0;
}

void gml_Object_RobotArm_PreCreate_0(objects::RobotArm& self) {
	event_inherited();
}

void gml_Object_RobotArm_Step_0(objects::RobotArm& self) {
	if (self.hurt == 30) {
		if (self.sprite_index == sprRobotArmLeft) {
			snd_play(sndRobotArm);
			self.sprite_index = sprRobotArmRight;
		} else {
			snd_play(sndRobotArm);
			self.sprite_index = sprRobotArmLeft;
		}
		self.image_index = 0;
		self.image_speed = 0.2;
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
	event_inherited();
}

}  // namespace minit
