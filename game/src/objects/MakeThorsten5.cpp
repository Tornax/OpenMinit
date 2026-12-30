#include "minit/game.h"
#include "objects/MakeThorsten5.h"
#include "objects/Thorsten5.h"

namespace minit {

void gml_Object_MakeThorsten5_Create_0(objects::MakeThorsten5& self) {
	if (!instance_exists(thorsten) && UberCont.thor_got[5] == 0 && UberCont.item_got[ITEM_BROKEN_SWORD] == 0 && UberCont.quest_boss != 2) {
		for (auto& self : with<objects::Thorsten5>(instance_create(self.x, self.y, Thorsten5))) {
			self.finish = 0;
		}
		instance_destroy();
	}
}

void gml_Object_MakeThorsten5_PreCreate_0(objects::MakeThorsten5& self) {
	event_inherited();
}

}  // namespace minit
