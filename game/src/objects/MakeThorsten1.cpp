#include "minit/game.h"
#include "objects/MakeThorsten1.h"
#include "objects/Thorsten1.h"

namespace minit {

void gml_Object_MakeThorsten1_Create_0(objects::MakeThorsten1& self) {
	if (!instance_exists(thorsten) && UberCont.thor_got[1] == 0 && (UberCont.coin_got[9] == 1 || UberCont.coin_got[8] == 1 || UberCont.item_got[ITEM_TURBO_INK] == 1 || UberCont.hpup_got[2] == 1)) {
		for (auto& self : with<objects::Thorsten1>(instance_create(self.x, self.y, Thorsten1))) {
			self.finish = 0;
		}
		instance_destroy();
	}
}

void gml_Object_MakeThorsten1_PreCreate_0(objects::MakeThorsten1& self) {
	event_inherited();
}

}  // namespace minit
