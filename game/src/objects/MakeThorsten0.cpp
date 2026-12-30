#include "minit/game.h"
#include "objects/MakeThorsten0.h"
#include "objects/Thorsten0.h"

namespace minit {

void gml_Object_MakeThorsten0_Create_0(objects::MakeThorsten0& self) {
	if (!instance_exists(thorsten) && instance_exists(Player) && UberCont.runs > 0) {
		if (UberCont.item_got[ITEM_SWORD] == 1 && Player.wep == WEP_SWORD) {
			for (auto& self : with<objects::Thorsten0>(instance_create(self.x, self.y, Thorsten0))) {
				self.finish = 0;
			}
			instance_destroy();
		}
	}
}

void gml_Object_MakeThorsten0_PreCreate_0(objects::MakeThorsten0& self) {
	event_inherited();
}

}  // namespace minit
