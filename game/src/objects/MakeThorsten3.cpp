#include "minit/game.h"
#include "objects/MakeThorsten3.h"
#include "objects/Thorsten3.h"

namespace minit {

void gml_Object_MakeThorsten3_PreCreate_0(objects::MakeThorsten3& self) {
	event_inherited();
}

void gml_Object_MakeThorsten3_Step_0(objects::MakeThorsten3& self) {
	if (!instance_exists(thorsten) && UberCont.thor_got[3] == 0 && UberCont.quest_island1 == 1 && UberCont.quest_island2 == 1 && UberCont.quest_island3 == 1) {
		for (auto& self : with<objects::Thorsten3>(instance_create(self.x, self.y, Thorsten3))) {
			self.finish = 0;
		}
		instance_destroy();
	}
}

}  // namespace minit
