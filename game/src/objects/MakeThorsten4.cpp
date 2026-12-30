#include "minit/game.h"
#include "objects/MakeThorsten4.h"
#include "objects/Thorsten4.h"

namespace minit {

void gml_Object_MakeThorsten4_Create_0(objects::MakeThorsten4& self) {
	if (!instance_exists(thorsten) && UberCont.thor_got[4] == 0 && UberCont.item_got[ITEM_BROKEN_SWORD] == 0 && UberCont.quest_boss != 2) {
		for (auto& self : with<objects::Thorsten4>(instance_create(self.x, self.y, Thorsten4))) {
			self.finish = 0;
		}
		instance_destroy();
	}
}

void gml_Object_MakeThorsten4_PreCreate_0(objects::MakeThorsten4& self) {
	event_inherited();
}

}  // namespace minit
