#include "minit/game.h"
#include "objects/MakeThorsten6.h"
#include "objects/Thorsten6.h"

namespace minit {

void gml_Object_MakeThorsten6_Create_0(objects::MakeThorsten6& self) {
	if (!instance_exists(thorsten) && UberCont.thor_got[6] == 0 && UberCont.quest_smith == 1) {
		for (auto& self : with<objects::Thorsten6>(instance_create(self.x, self.y, Thorsten6))) {
			self.finish = 0;
		}
		instance_destroy();
	}
}

void gml_Object_MakeThorsten6_PreCreate_0(objects::MakeThorsten6& self) {
	event_inherited();
}

}  // namespace minit
