#include "minit/game.h"
#include "objects/BoneSpawn.h"
#include "objects/weppickup.h"

namespace minit {

void gml_Object_BoneSpawn_Create_0(objects::BoneSpawn& self) {
	self.wep = WEP_BONE;
	if (instance_exists(Player)) {
		if (Player.wep == WEP_BONE) {
			self.wep = WEP_SWORD;
		}
	}
	if (UberCont.hpup_got[5] == 0) {
		for (auto& self : with<objects::weppickup>(instance_create(self.x + 16, self.y, weppickup))) {
			self.image_xscale = -1;
			self.wep = other.wep;
		}
	}
	instance_destroy();
}

void gml_Object_BoneSpawn_PreCreate_0(objects::BoneSpawn& self) {
	event_inherited();
}

}  // namespace minit
