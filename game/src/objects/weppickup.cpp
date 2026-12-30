#include "minit/game.h"
#include "objects/weppickup.h"

namespace minit {

void gml_Object_weppickup_Alarm_0(objects::weppickup& self) {
	self.active = 1;
}

void gml_Object_weppickup_Alarm_1(objects::weppickup& self) {
	self.sprite_index = self.weap_spr[self.wep];
	for (auto& self : with<objects::weppickup>()) {
		if (self.wep == other.wep && other.id != self.id) {
			instance_destroy();
		}
	}
}

void gml_Object_weppickup_Alarm_2(objects::weppickup& self) {
	if (self.anim > 0) {
		self.alarm[2] = 10;
	}
	self.anim -= 1;
	if (self.visible == true) {
		self.visible = false;
	} else {
		self.visible = true;
	}
}

void gml_Object_weppickup_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::weppickup& self) {
	self.alarm[0] = 5;
	if (self.active == 1 && self.wep != WEP_NONE) {
		if (other.wep == WEP_WATERING_CAN) {
			audio_stop_sound(sndWateringCanLoop);
		}
		self.active = 0;
		var swap = other.wep;
		other.wep = self.wep;
		self.wep = swap;
		self.sprite_index = self.weap_spr[self.wep];
		GameCont.shake += 2;
		if (other.wep == WEP_SWORD) {
			snd_play(sndSwapSword);
		}
		if (other.wep == WEP_WATERING_CAN) {
			snd_play(sndSwapWateringcan);
		}
		if (other.wep == WEP_CAMERA) {
			snd_play(sndCameraStartEnd);
		}
		if (other.wep == WEP_BONE) {
			snd_play(choose(sndBoneHit1, sndBoneHit2, sndBoneHit3));
		}
	}
}

void gml_Object_weppickup_Collision_73a239ff_c650_4c23_8f54_cdc1f4c51d90(objects::weppickup& self) {
	if (self.id > other.id) {
		instance_destroy();
	}
}

void gml_Object_weppickup_Create_0(objects::weppickup& self) {
	self.rom = room;
	self.active = 0;
	self.alarm[0] = 30;
	scrWeapons();
	self.alarm[1] = 1;
	if (UberCont.wepsnew == 1) {
		self.alarm[2] = 10;
		self.anim = 5;
	}
}

void gml_Object_weppickup_PreCreate_0(objects::weppickup& self) {
	event_inherited();
}

void gml_Object_weppickup_Step_0(objects::weppickup& self) {
	if (room == self.rom) {
		self.x = self.xstart;
		self.y = self.ystart;
	} else {
		self.x = -100;
		self.y = -100;
	}
}

}  // namespace minit
